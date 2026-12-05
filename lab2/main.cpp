/*
Autor: Ihar Yafimau
Grupa: CZ/N 9:15
Temat: Laboratorium 2
Data: 28.10.2026
*/

#include <iostream>
#include <stdio.h>
#include <iomanip>
#include <cmath>
#include <algorithm>
#include <string>
#include <sstream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
#include <vector>
#include <limits>

#ifndef ENABLE_VIRTUAL_TERMINAL_PROCESSING
#define ENABLE_VIRTUAL_TERMINAL_PROCESSING 0x0004
#endif

using namespace std;

template <typename T>
static bool read_value(T &value)
{
    cin >> value;

    if (cin.fail() || cin.peek() != '\n')
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return false;
    }

    return true;
}

static int get_rows_table()
{
    int row;
    cout << "Enter number of rows (MAX = 17)" << endl
    << "Rows = " << endl;

    if (!read_value(row))
    {
        return 0;
    }

    return row;
}

static int get_columns_table()
{
    int column;

    cout << "Enter number of columns (MAX = 17)" << endl
    << "Columns = " << endl;

    if (!read_value(column))
    {
        return 0;
    }

    return column;
}

static void first_row(int const row)
{

    cout << setw(4) << " " << "|";

    for (int i = 1; i < row + 1; i++)
    {
        cout << right << setw(4) << i;
    }
    cout << endl;
}

static void horizontal_line(int const row)
{

    cout << setw(5) << "----|";

    for (int i = 1; i < row + 1; i++)
    {
        cout << setw(4) << "----";
    }
    cout << endl;
}

static void vertical_line(int const column, int const row)
 {
    for (int i = 1; i < column + 1; i++ )
    {
        cout << right << setw(3) << i << " |";

        for (int j = 1; j < row + 1; j++)
        {
            cout << right << setw(4) << i * j;
        }
        cout << endl;
    }
}

static void create_multiplication_table()
{
    cout << "Exercise 1:" << endl << endl;

    const int MAX_TABLE_SIZE = 17;
    int const row = get_rows_table();

    if (row <= 0 || row > MAX_TABLE_SIZE)
    {
        cout << "Error: wrong input";
        return;
    }

    int const column = get_columns_table();
    if (column <= 0 || column > MAX_TABLE_SIZE)
    {
        cout << "Error: wrong input";
        return;
    }

    first_row(column);
    horizontal_line(column);
    vertical_line(row, column);
}

static long double get_number()
{
    long double number;

    cout << "Enter positive integer" << endl
    << "Number = " << endl;

    if (!read_value(number))
    {
        return 0;
    }

    return number;
}

static int get_digit_sum(unsigned long long number)
{
    int sum_result = 0;

    while (number > 0)
    {
        int const result = number % 10;
        sum_result += result;

        number = (number - result) / 10;
    }

    return sum_result;
}

static string get_binary_number(unsigned long long integer_number)
{
    string str_binary_number = "";

    while (integer_number > 0)
    {
        if (integer_number % 2 == 0)
        {
            str_binary_number += "0";
        }
        else
        {
            str_binary_number += "1";
        }
        integer_number /= 2;
    }
    reverse(str_binary_number.begin(), str_binary_number.end());

    return str_binary_number;
}

static unsigned long long digit_sum_in_base(unsigned long long integer_number, int base)
{
    unsigned long long number = 0;

    while (integer_number > 0)
    {
        number += integer_number % base;
        integer_number /= base;
    }

    return number;
}

static void calculate_digit_sum()
{
    cout << "\nExercise 2:" << endl;

    long double number = get_number();

    if (number <= 0 || number != floor(number))
{
        cout << "Error: wrong input";
        return;
}
    unsigned long long const integer_number = static_cast<unsigned long long>(number);

    cout << endl << "Sum of digits of " << integer_number << ":" << endl << get_digit_sum(integer_number) << endl;

    string binary_number = get_binary_number(integer_number);
    cout << endl << "Sum of binary digits of " <<  binary_number << ":" << endl << digit_sum_in_base(integer_number, 2) << endl;

    unsigned long long sum_octal_digit = digit_sum_in_base(integer_number,8);
    cout << endl << "Sum of octal digits of " << oct << integer_number << dec << ":" << endl << sum_octal_digit << endl;

    unsigned long long sum_hex_digit = digit_sum_in_base(integer_number, 16);
    cout << endl << "Sum of hexadecimal digits of " << hex << uppercase << integer_number << dec << ":" << endl << sum_hex_digit << endl;
}

static double get_eps()
{
    double eps;
    cout << "Enter the precision eps (eps < 0.1):" << endl;

    if (!read_value(eps))
    {
        return 0;
    }

    cout << endl;

    return eps;
}

static double leibniz_series(double const eps)
{
    double number;
    double sum = 0;
    int k = 1;
    int sign = 1;

    do
    {
        number = sign * 1.0 / (2.0 * k - 1.0);
        sum += number;

        k++;
        sign *= -1;
    }
    while (fabs(number) >= eps);

    return 4.0 * sum;
}

static double taylor_series(double const eps)
{
    double number;
    double sum = 0;
    int k = 0;
    double factorial = 1;

    do
    {
        number = 1.0 / factorial;
        sum += number;

        k++;
        factorial *= k;
    }
    while (fabs(number) >= eps);

    return sum;
}

static void compute_series_sums()
{
    cout << "\nExercise 3:" << endl;

    double const eps = get_eps();

    if (eps >= 0.1 || eps <= 0)
    {
        cout << "Error: wrong input";
        return;
    }

    cout << "Sum with precision eps - S1:" << endl << leibniz_series(eps) << endl;
    cout << "Sum with precision eps - S2:" << endl << taylor_series(eps) << endl;
}

static bool get_limit(int &min_range, int &max_range)
{
    cout << "Enter the min and max of the range of possible integers:" << endl
    << "min:" << endl;

    if (!read_value(min_range))
    {
        return false;
    }

    cout << "max:" << endl;

    if (!read_value(max_range))
    {
        return false;
    }

    return true;
}

static int get_num_count()
{
    int num;

    cout << "Enter how many numbers to generate:" << endl;

    if (!read_value(num))
    {
        return 0;
    }

    return num;
}

static void process_random_number()
{
    srand (time(NULL));

    int min_range, max_range;
    float negative_sum = 0;
    float positive_sum = 0;
    int negative_count = 0;
    int positive_count = 0;

    cout << "\nExercise 4:" << endl;

    if (!get_limit(min_range, max_range))
    {
        cout << "Error: wrong input";
        return;
    }

    if (max_range < min_range)
    {
        cout << "Error: wrong input";
        return;
    }

    int num_count = get_num_count();
    if (num_count <= 0)
    {
        cout << "Error: wrong input";
        return;
    }

    for (int i = 0 ; i < num_count; i++)
    {
        int rand_num = min_range + rand()%(max_range - min_range + 1);
        cout << "rand_num " << "#" << i + 1 << ": " << rand_num << endl;

        if (rand_num > 0)
        {
            positive_sum += rand_num;
            positive_count++;
        }
        else if (rand_num < 0)
        {
            negative_sum += rand_num;
            negative_count++;
        }
    }

    cout << endl << "Count of positive: " << positive_count << endl;
    if (positive_count != 0)
    {
        cout << "Average of positive: " << positive_sum / positive_count << endl;
    }
    else
    {
        cout << "Average of positive: cant calculate" << endl;
    }

    cout << endl << "Count of negative: " << negative_count << endl;

    if (negative_count != 0)
    {
        cout << "Average of negative: " << negative_sum / negative_count << endl;
    }
    else
    {
        cout << "Average of negative: cant calculate" << endl;
    }
}

static bool get_square_size(int &square_width, int &square_height)
{
    cout << "Input square size" << endl
    << "Square width: " << endl;

    if (!read_value(square_width))
    {
        return false;
    }

    cout << "Square height:" << endl;

    if (!read_value(square_height))
    {
        return false;
    }

    return true;
}

static bool get_board_size(int &board_width, int &board_height)
{
    cout << "Enter the board size" << endl
     << "Board width in squares:" << endl;

    if (!read_value(board_width))
    {
        return false;
    }

    cout << "Board height in squares" << endl;

    if (!read_value(board_height))
    {
        return false;
    }

    return true;
}

static void enableColors()
{
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD mode = 0;
    if (!GetConsoleMode(hOut, &mode) ||
        !SetConsoleMode(hOut, mode | ENABLE_VIRTUAL_TERMINAL_PROCESSING)) {
        cout << "Colors are not supported in this console" << endl;
        }
}

static void print_checker_board()
{
    enableColors();

    const string RED = "\033[31m";
    const string GREEN = "\033[32m";
    const string CLEAR = "\033[0m";

    cout << "\nExercise 5:" << endl;

    int square_width, square_height, board_width, board_height;

    if (!get_square_size(square_width, square_height))
    {
        cout << "Error: wrong input";
        return;
    }

    if (square_width < 1 || square_height < 1)
    {
        cout << "Error: can't create a square";
        return;
    }

    if (!get_board_size(board_width, board_height))
    {
        cout << "Error: wrong input";
        return;
    }

    if (board_width < 1 || board_height < 1)
    {
        cout << "Error: can't create a board";
        return;
    }

    int x_array = square_width * board_width;
    int y_array = square_height * board_height;
    int x_square, y_square;
    const int MAX_ARRAY = 120;

    if (x_array > MAX_ARRAY)
    {
        cout << "Error: board overflow" << endl;
        return;
    }

    vector<vector<string> > board(x_array, vector<string>(y_array));

    for (int y = 0; y < y_array; y++)
    {
        for (int x = 0; x < x_array; x++)
        {
            x_square = x / square_width;
            y_square = y / square_height;

            if ((x_square % 2 == 0 && y_square % 2 == 0)
                || (x_square % 2 != 0 && y_square % 2 != 0))
            {
                board[x][y] = GREEN + "#";
            }
            else
            {
                board[x][y] = RED + "#";
            }
        }
    }

    for (int y = 0; y < y_array; y++)
    {
        for (int x = 0; x < x_array; x++)
        {
            cout << board[x][y];
        }
        cout << endl;
    }

    cout << CLEAR;
}

int main()
{
    int exercise_num;
    cout << "Autor: Ihar Yafimau (CZ/N 9:15)" << endl;

    while (true)
    {
        cout << "\n\nMENU" << endl << "Please enter number of exercise - 1, 2, 3, 4, 5 or Exit - 0" << endl
        << "Number of exercise: " << endl;

        if (!read_value(exercise_num))
        {
            cout << "Error: wrong input" << endl;
            continue;
        }

        switch (exercise_num)
        {
            case 0:
                return 0;

            case 1:
                create_multiplication_table();
                break;

            case 2:
                calculate_digit_sum();
                break;

            case 3:
                compute_series_sums();
                break;

            case 4:
                process_random_number();
                break;

            case 5:
                print_checker_board();
                break;

            default:
                cout << "Error: wrong input" << endl;
                break;
        }
    }

    return 0;
}
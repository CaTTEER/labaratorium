/*
Autor: Ihar Yafimau
Grupa: CZ/N 9:15
Temat: Laboratorium 4.1b
Data: 02.12.2026
*/

#include <iostream>

using namespace std;

// Exercise 4.1b

// The input_equation function prompts the user to enter coefficients for one equation of the system.
//    Parameters:
//      num_equation - string label ("first" or "second") indicating which equation is being entered
//      a, b, c - pointers to variables where the entered coefficients will be stored
static void input_equation(const char* num_equation, float *a, float *b, float *c);

// The print_equation function displays the complete system of two linear equations on the screen.
//    Parameters:
//      a1, b1, c1 - coefficients of the first equation
//      a2, b2, c2 - coefficients of the second equation
static void print_equation(float a1, float b1, float c1, float a2, float b2, float c2);

// The calculate_determinant function computes the main determinant of the system and the auxiliary determinants.
//    Parameters:
//      a1, b1, c1 - coefficients of the first equation
//      a2, b2, c2 - coefficients of the second equation
//      W, Wx, Wy  - pointers to variables where the determinant calculation results will be stored
static void calculate_determinant(float a1, float b1, float c1, float a2, float b2, float c2,
    float *W, float *Wx, float *Wy);

// The calculate_solution function finds the roots of the system using Cramer's rule or determines its solution status.
//    Parameters:
//      W, Wx, Wy - values of the main and auxiliary determinants
//      x, y      - pointers to variables where the roots will be stored (if they exist)
//    Return value:
//        2  - the system has infinitely many solutions
//        1  - the system has a unique solution (roots are stored via pointers x and y)
//        0  - the system has no solutions (inconsistent system)
static int calculate_solution(float W, float Wx, float Wy, float *x, float *y);

// The print_solution function outputs the analysis result of the system of equations to the console.
//    Parameters:
//      N    - status code of the solution (obtained from calculate_solution: 1, 2, or 0)
//      x, y - values of the roots (displayed only when N == 1)
static void print_solution(int N, float x, float y);

int main()
{
    float a1, b1, c1, a2, b2, c2;
    float x, y, Wx, Wy, W;
    int N;

    cout << "Autor: Ihar Yafimau (CZ/N 9:15)" << endl;

    input_equation("first", &a1, &b1, &c1);
    input_equation("second", &a2, &b2, &c2);

    print_equation(a1, b1, c1, a2, b2, c2);

    calculate_determinant(a1, b1, c1, a2, b2, c2, &W, &Wx, &Wy);

    N = calculate_solution(W, Wx, Wy, &x, &y);

    print_solution(N, x, y);

    return 0;
}

static void input_equation(const char* num_equation, float *a, float *b, float *c)
{
    cout << "Enter the " << num_equation << " equation" << endl;

    cout << "a =" << endl;
    cin >> *a;

    cout << "b =" << endl;
    cin >> *b;

    cout << "c =" << endl;
    cin >> *c;
}

static void print_equation(float a1, float b1, float c1, float a2, float b2, float c2)
{
    cout << a1 << "x" << " + " << b1 << "y" << " = " << c1 << endl;
    cout << a2 << "x" << " + " << b2 << "y" << " = " << c2 << endl << endl;
}

static int calculate_solution(float W, float Wx, float Wy, float *x, float *y)
{
    if (W != 0)
    {
        *x = Wx / W;
        *y = Wy / W;

        return 1;
    }

    if (W == 0 && Wx == 0 && Wy == 0)
    {
        return 2;
    }

    return 0;
}

static void calculate_determinant(float a1, float b1, float c1, float a2, float b2, float c2,
    float *W, float *Wx, float *Wy)
{
    *W = a1 * b2 - a2 * b1;
    *Wx = c1 * b2 - c2 * b1;
    *Wy = a1 * c2 - a2 * c1;
}

static void print_solution(int N, float x, float y)
{
    if (N == 1)
    {
        cout << "Equation solutions:" << endl;
        cout << "x = " << x << endl << "y = " << y << endl;
    }
    else if (N == 2)
    {
        cout << "Equation has infinitely many solutions";
    }
    else if (N == 0)
    {
        cout << "Equation has no solutions";
    }
}


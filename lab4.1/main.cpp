#include <iostream>

using namespace std;

static void input_equation(float &a, float &b, float &c)
{
    cout << "Enter the equation:" << endl
    << "a =" << endl;
    cin >> a;

    cout << "b =" << endl;
    cin >> b;

    cout << "c =" << endl;
    cin >> c;
    cout << endl;

    // cout << "a2 =" << endl;
    // cin >> a2;
    //
    // cout << "b2 =" << endl;
    // cin >> b2;
    //
    // cout << "c2 =" << endl;
    // cin >> c2;
    //
    // cout << endl << a1 << "x" << " + " << b1 << "y" << " = " << c1 << endl;
    // cout << endl << a2 << "x" << " + " << b2 << "y" << " = " << c2 << endl;
}

static int calculate_solution(float a1, float b1, float c1, float a2, float b2, float c2, float &x, float &y)
{
    float W = a1 * b2 - a2 * b1;
    float W_x = c1 * b2 - c2 * b1;
    float W_y = a1 * c2 - a2 * c1;;

    if (W != 0)
    {
        x = W_x / W;
        y = W_y / W;

        return 2;
    }

    if (W == 0 && W_x == 0 && W_y == 0)
    {
        return 1;
    }

    return 0;

}

static void print_solution()
{
    
}
int main()
{
    float a1, b1, c1;
    float a2, b2, c2;
    float x,y;

    input_equation(a1, b1, c1);
    input_equation(a2, b2, c2);

    int num = calculate_solution(a1, b1, c1, a2, b2, c2, x, y);

    print_solution(num, x, y);

    return 0;
}
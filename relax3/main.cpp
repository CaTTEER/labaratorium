#include <windows.h>
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;


static void create_health_bar(int hp)
{
    string health_bar = "";

    for (int i = 0 ; i < hp; i++)
    {
        health_bar += "█";
    }

    cout << "[" << health_bar << "]" << setfill(' ') << setw(3) << hp << "/" << hp << endl;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int hp_enemy = 10;
    create_health_bar(hp_enemy);

    return 0;
}
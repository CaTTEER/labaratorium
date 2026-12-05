/*
Autor: Ihar Yafimau
Grupa: CZ/N 9:15
Temat: Laboratorium 4
Data: 02.12.2026
*/

#include <iostream>
#include <string.h>

using namespace std;

int main()
{
    //cделать цикл через указатель

    char word[100];

    cin >> word;

    for (int i = 0; i < strlen(word); i++)
    {
        if (*word + i >= 48 && *word + i <= 57)
        {
            cout << *word + i;
        }
    }

    cout << *word;
    cout << "Autor: Ihar Yafimau (CZ/N 9:15)" << endl << endl;


    return 0;
}

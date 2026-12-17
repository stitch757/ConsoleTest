#include "choice.h"
#include <iostream>
#include <windows.h>
using namespace std;

void Choice::mainMenu()
{
    while (true)
    {
        cout << "\n$ Ваш выбор >> ";
        cin >> cmd;

        // защита от некорректного ввода
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(32767, '\n');
            cout << "\nты где то зарукожопил";
            continue;
        }

        if (cmd == "help")
        {
            cout << "\nВы обратились по номеру 112!";
            cout << "\n* help    - данный текст";
            cout << "\n* rules   - правила";
            cout << "\n* human   - человек?";
            cout << "\n* clear   - очистить консоль";
            cout << "\n* end     - кончить работу";
        }
        else if (cmd == "human")
        {
            //TODO
        }
        else if (cmd == "rules")
        {
            //TODO
        }
        else if (cmd == "clear")
        {
            system("cls");
        }
        else if (cmd == "end")
        {
            HWND hwnd = GetConsoleWindow();
            if (hwnd != nullptr)
                PostMessage(hwnd, WM_CLOSE, 0, 0);
            ExitProcess(0);
        }
        else
        {
            cout << "\nнеизвестная команда";
        }
    }
}
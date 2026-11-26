#include <iostream>
#include <cstdlib>

using namespace std;

void ShowMenu()
{
    cout << "\n========== STL Контейнер ==========\n";
    cout << "1. Вектор\n";
    cout << "2. Очередь\n";
    cout << "3. Стек\n";
    cout << "0. Выход\n";
    cout << "====================================\n";
}

int main()
{
    setlocale(0, "");
    int choice;

    do
    {
        ShowMenu();

        cout << "Выберите проект: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            system("VectorManager.exe");
            break;

        case 2:
            system("QueueManager.exe");
            break;

        case 3:
            system("StackManager.exe");
            break;

        case 0:
            cout << "Выход из программы\n";
            break;

        default:
            cout << "Неизвестная операция!\n";
        }

    } while (choice != 0);

    return 0;
}
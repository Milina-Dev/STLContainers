#include <iostream>
#include <stack>
#include <cstdlib>

using namespace std;

// Добавление элемента
void AddElement(stack<int>& numbers)
{
    int value;

    cout << "Введите значение: ";
    cin >> value;

    numbers.push(value);

    cout << "Элемент добавлен!" << endl;
}

// Удаление верхнего элемента
void DeleteElement(stack<int>& numbers)
{
    if (numbers.empty())
    {
        cout << "Стек пустой!" << endl;
        return;
    }

    numbers.pop();

    cout << "Верхний элемент удален!" << endl;
}

// Показать верхний элемент
void ShowTop(stack<int>& numbers)
{
    if (numbers.empty())
    {
        cout << "Стек пустой!" << endl;
        return;
    }

    cout << "Верхний элемент: " << numbers.top() << endl;
}

// Поиск элемента
void FindElement(stack<int> numbers)
{
    int value;
    int position = 0;
    bool found = false;

    cout << "Введите значение: ";
    cin >> value;

    while (!numbers.empty())
    {
        if (numbers.top() == value)
        {
            cout << "Найден на позиции: " << position << endl;
            found = true;
        }

        numbers.pop();
        position++;
    }

    if (!found)
    {
        cout << "Элемент не найден!" << endl;
    }
}

// Размер стека
void ShowSize(stack<int>& numbers)
{
    cout << "Размер стека: " << numbers.size() << endl;
}

// Проверка на пустоту
void CheckEmpty(stack<int>& numbers)
{
    if (numbers.empty())
    {
        cout << "Стек пустой!" << endl;
    }
    else
    {
        cout << "Стек не пустой!" << endl;
    }
}

// Очистка стека
void ClearStack(stack<int>& numbers)
{
    while (!numbers.empty())
    {
        numbers.pop();
    }

    cout << "Стек очищен!" << endl;
}

// Показать весь стек
void ShowStack(stack<int> numbers)
{
    if (numbers.empty())
    {
        cout << "Стек пустой!" << endl;
        return;
    }

    cout << "Стек (сверху вниз): ";

    while (!numbers.empty())
    {
        cout << numbers.top() << " ";
        numbers.pop();
    }

    cout << endl;
}

// Выход из программы
void ExitProgram(stack<int>& numbers)
{
    ClearStack(numbers);

    cout << "Программа завершена!" << endl;

    exit(0);
}

int main()
{
    setlocale(0, "");

    stack<int> numbers;
    int choice;

    while (true)
    {
        cout << "\n========== РЕДАКТОР СТЕКА ==========" << endl;
        cout << "1. Добавить элемент" << endl;
        cout << "2. Удалить верхний элемент" << endl;
        cout << "3. Показать верхний элемент" << endl;
        cout << "4. Найти элемент" << endl;
        cout << "5. Узнать размер стека" << endl;
        cout << "6. Проверить, пустой ли стек" << endl;
        cout << "7. Очистить стек" << endl;
        cout << "8. Показать стек" << endl;
        cout << "0. Выход" << endl;
        cout << "==============================" << endl;

        cout << "Ваш выбор: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            AddElement(numbers);
            break;
        case 2:
            DeleteElement(numbers);
            break;
        case 3:
            ShowTop(numbers);
            break;
        case 4:
            FindElement(numbers);
            break;
        case 5:
            ShowSize(numbers);
            break;
        case 6:
            CheckEmpty(numbers);
            break;
        case 7:
            ClearStack(numbers);
            break;
        case 8:
            ShowStack(numbers);
            break;
        case 0:
            ExitProgram(numbers);
            break;
        default:
            cout << "Неверный выбор!" << endl;
        }

    }

    return 0;
}
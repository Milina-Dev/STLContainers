#include <iostream>
#include <queue>
#include <cstdlib>

using namespace std;

// Добавление элемента
void AddElement(queue<int>& numbers)
{
    int value;

    cout << "Введите значение: ";
    cin >> value;

    numbers.push(value);

    cout << "Элемент добавлен!" << endl;
}

// Удаление первого элемента
void DeleteElement(queue<int>& numbers)
{
    if (numbers.empty())
    {
        cout << "Очередь пуста!" << endl;
        return;
    }

    numbers.pop();

    cout << "Удален первый элемент!" << endl;
}

// Показать первый элемент
void ShowFirst(queue<int>& numbers)
{
    if (numbers.empty())
    {
        cout << "Очередь пуста!" << endl;
        return;
    }

    cout << "Первый элемент: " << numbers.front() << endl;
}

// Показать последний элемент
void ShowLast(queue<int>& numbers)
{
    if (numbers.empty())
    {
        cout << "Очередь пуста!" << endl;
        return;
    }

    cout << "Последний элемент: " << numbers.back() << endl;
}

// Поиск элемента
void FindElement(queue<int> numbers)
{
    int value;
    int index = 0;
    bool found = false;

    cout << "Введите значение: ";
    cin >> value;

    while (!numbers.empty())
    {
        if (numbers.front() == value)
        {
            cout << "Найден на позиции: " << index << endl;
            found = true;
        }

        numbers.pop();
        index++;
    }

    if (!found)
    {
        cout << "Элемент не найден!" << endl;
    }
}

// Размер очереди
void ShowSize(queue<int>& numbers)
{
    cout << "Размер очереди: " << numbers.size() << endl;
}

// Проверка на пустоту
void CheckEmpty(queue<int>& numbers)
{
    if (numbers.empty())
    {
        cout << "Очередь пуста!" << endl;
    }
    else
    {
        cout << "Очередь не пуста!" << endl;
    }
}

// Очистка очереди
void ClearQueue(queue<int>& numbers)
{
    while (!numbers.empty())
    {
        numbers.pop();
    }

    cout << "Очередь очищена!" << endl;
}

// Показать всю очередь
void ShowQueue(queue<int> numbers)
{
    if (numbers.empty())
    {
        cout << "Очередь пуста!" << endl;
        return;
    }

    cout << "Очередь: ";

    while (!numbers.empty())
    {
        cout << numbers.front() << " ";
        numbers.pop();
    }

    cout << endl;
}

// Выход из программы
void ExitProgram(queue<int>& numbers)
{
    ClearQueue(numbers);

    cout << "Программа завершена!" << endl;

    exit(0);
}

int main()
{
    setlocale(0, "");

    queue<int> numbers;
    int choice;

    while (true)
    {
        cout << "\n========== РЕДАКТОР ОЧЕРЕДЕЙ ==========" << endl;
        cout << "1. Добавить элемент в очередь" << endl;
        cout << "2. Удалить первый элемент" << endl;
        cout << "3. Показать первый элемент" << endl;
        cout << "4. Показать последний элемент" << endl;
        cout << "5. Найти элемент" << endl;
        cout << "6. Узнать размер очереди" << endl;
        cout << "7. Проверить, пуста ли очередь" << endl;
        cout << "8. Очистить очередь" << endl;
        cout << "9. Показать очередь" << endl;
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
            ShowFirst(numbers);
            break;
        case 4:
            ShowLast(numbers);
            break;
        case 5:
            FindElement(numbers);
            break;
        case 6:
            ShowSize(numbers);
            break;
        case 7:
            CheckEmpty(numbers);
            break;
        case 8:
            ClearQueue(numbers);
            break;
        case 9:
            ShowQueue(numbers);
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
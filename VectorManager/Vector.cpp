#include <iostream>
#include <vector>
#include <cstdlib>
#include <algorithm>

using namespace std;

// Добавление элемента в конце вектора
void AddElementEnd(vector<int>& numbervec)
{
	int value;

	cout << "Введите элемент: ";
	cin >> value;

	numbervec.push_back(value);

	cout << "Элемент добавлен" << endl;
}

// Добавление элемента по указанному индексу
void AddElementIndex(vector<int>& numbervec)
{
	int index, value;

	cout << "Введите индекс: ";
	cin >> index;

	if (index >= 0 && index < numbervec.size())
	{
		cout << "Введите элемент: ";
		cin >> value;

		numbervec.insert(numbervec.begin() + index, value);
		cout << "Элемент добавлен" << endl;
	}

	else
	{
		cout << "Нет такого инекса" << endl;
	}
}

// Удаление элемента по индексу
void DeleteElement(vector<int>& numbervec)
{
	int index;

	cout << "Введите индекс: ";
	cin >> index;

	if (index >= 0 && index < numbervec.size())
	{
		numbervec.erase(numbervec.begin() + index);
		cout << "Элемент удален" << endl;
	}

	else
	{
		cout << "Нет такого инекса" << endl;
	}
}

// Изменение элемента по индексу
void UpdateElement(vector<int>& numbervec)
{
	int index, value;

	cout << "Введите индекс: ";
	cin >> index;

	if (index >= 0 && index < numbervec.size())
	{
		cout << "Введите новый элемент: ";
		cin >> value;

		numbervec[index] = value;
		cout << "Элемент изменен" << endl;
	}

	else
	{
		cout << "Нет такого инекса" << endl;
	}
}

// Обмен двух элементов по индексам
void SwapTwoElem(vector<int>& numbervec)
{
	int first, second;

	cout << "Введите первый индекс: ";
	cin >> first;

	cout << "Введите второй индекс: ";
	cin >> second;

	if (first >= 0 && first < numbervec.size() && second >= 0 && second < numbervec.size())
	{
		swap(numbervec[first], numbervec[second]);
		cout << "Элементы переставлены!";
	}

	else
	{
		cout << "Нет иакого инекса" << endl;
	}
}

// Разворот элементов вектора в обратоном порядке
void ReverseVector(vector<int>& numbervec)
{
	reverse(numbervec.begin(), numbervec.end());
	cout << "Вектор развернут!" << endl;
}

// Сортировка элементов по возрастанию
void SortAscend(vector<int>& numbervec)
{
	sort(numbervec.begin(), numbervec.end());
	cout << "Вектор отсортирован по возрастинию!" << endl;
}

// Сортировка элементов по убыванию
void SortDescend(vector<int>& numbervec)
{
	sort(numbervec.begin(), numbervec.end(), greater<int>());
	cout << "Вектор отсортирован по убыванию!" << endl;
}

// Поиск элемента и вывод индексов его вхождения
void FindElem(vector<int>& numbervec)
{
	int value;
	bool find = false;

	cout << "Введите элемент: ";
	cin >> value;

	for (int i = 0; i < numbervec.size(); i++)
	{
		if (numbervec[i] == value)
		{
			cout << "Найден элемент по индексу: " << i << endl;
			find = true;
		}
	}

	if (!find)
	{
		cout << "Элемент не найден";
	}
}

// Удаление всех элементов вектора
void ClearVector(vector<int>& numbervec)
{
	numbervec.clear();
	cout << "Вектор очищен!" << endl;
}

// Вывод всех элементов вектора
void ShowVector(vector<int>& numbervec)
{
	if (numbervec.empty())
	{
		cout << "Вектор пустой" << endl;
		return;
	}
	cout << "Данные в векторе: ";
	for (int i = 0; i < numbervec.size(); i++)
	{
		cout << numbervec[i] << " ";
	}
}

int main()
{
	setlocale(0, "");

	vector<int> numbervec;
	int choice;

	while (true)
	{
		cout << "\n========== РЕДАКТОР ВЕКТОРА ==========" << endl;
		cout << "1. Добавить элемент в конце" << endl;
		cout << "2. Добавить элемент по индексу" << endl;
		cout << "3. Удалить элемент по индексу" << endl;
		cout << "4. Изменить элемент" << endl;
		cout << "5. Поменять два элемента местами" << endl;
		cout << "6. Развернуть вектор" << endl;
		cout << "7. Отсортировать по возрастанию" << endl;
		cout << "8. Отсортировать по убыванию" << endl;
		cout << "9. Найти элемент" << endl;
		cout << "10. Очистить вектор" << endl;
		cout << "11. Показать вектор" << endl;
		cout << "0. Выход" << endl;
		cout << "==============================" << endl;

		cout << "Ваш выбор: ";
		cin >> choice;

		switch (choice)
		{
		case 1:
			AddElementEnd(numbervec);
			break;
		case 2:
			AddElementIndex(numbervec);
			break;
		case 3:
			DeleteElement(numbervec);
			break;
		case 4:
			UpdateElement(numbervec);
			break;
		case 5:
			SwapTwoElem(numbervec);
			break;
		case 6:
			ReverseVector(numbervec);
			break;
		case 7:
			SortAscend(numbervec);
			break;
		case 8:
			SortDescend(numbervec);
			break;
		case 9:
			FindElem(numbervec);
			break;
		case 10:
			ClearVector(numbervec);
			break;
		case 11:
			ShowVector(numbervec);
			break;
		case 0:
			numbervec.clear();
			cout << "Вектор очищен!" << endl;
			cout << "Вы вышли" << endl;
			exit(0);
		default:
			cout << "Данного выбора нет" << endl;
			break;
		}
	}
	return 0;
}
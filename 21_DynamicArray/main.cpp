#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void AllocateMemory(int*& ptr, int size)
{
    ptr = new int[size];
}

void FillArray(int* ptr, int size)
{
    for (int i = 0; i < size; i++)
    {
        ptr[i] = rand() % 100;
    }
}

void PrintArray(int* ptr, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << ptr[i] << " ";
    }
    cout << endl;
}

void DeleteArray(int*& ptr)
{
    delete[] ptr;
    ptr = nullptr;
}

void PushBack(int*& ptr, int& size, int element)
{
    int* newPtr = new int[size + 1];

    for (int i = 0; i < size; i++)
    {
        newPtr[i] = ptr[i];
    }
    newPtr[size] = element;

    delete[] ptr;
    ptr = newPtr;
    size++;
}

void InsertAt(int*& ptr, int& size, int element, int index)
{
    if (index < 0 || index > size)
    {
        cout << "Неверный индекс!" << endl;
        return;
    }

    int* newPtr = new int[size + 1];

    for (int i = 0; i < index; i++)
    {
        newPtr[i] = ptr[i];
    }
    newPtr[index] = element;
    for (int i = index; i < size; i++)
    {
        newPtr[i + 1] = ptr[i];
    }

    delete[] ptr;
    ptr = newPtr;
    size++;
}

void RemoveAt(int*& ptr, int& size, int index)
{
    if (index < 0 || index >= size)
    {
        cout << "Неверный индекс!" << endl;
        return;
    }

    int* newPtr = new int[size - 1];

    for (int i = 0; i < index; i++)
    {
        newPtr[i] = ptr[i];
    }
    for (int i = index + 1; i < size; i++)
    {
        newPtr[i - 1] = ptr[i];
    }

    delete[] ptr;
    ptr = newPtr;
    size--;
}

int main()
{
    setlocale(LC_ALL, "Russian");
    srand(time(0));

    int size = 5;
    int* ptr = nullptr;

    AllocateMemory(ptr, size);
    FillArray(ptr, size);
    cout << "Массив: ";
    PrintArray(ptr, size);

    PushBack(ptr, size, 777);
    cout << "Добавили 777 в конец: ";
    PrintArray(ptr, size);

    InsertAt(ptr, size, 555, 2);
    cout << "Вставили 555 на индекс 2: ";
    PrintArray(ptr, size);

    RemoveAt(ptr, size, 0);
    cout << "Удалили элемент с индексом 0: ";
    PrintArray(ptr, size);

    DeleteArray(ptr);
    cout << "Память освобождена" << endl;

    return 0;
}

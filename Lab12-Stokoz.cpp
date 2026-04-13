// Lab12-Stokoz.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
#include "windows.h";

const int ROWS = 10;
const int COLS = 15;

void fillAndShowArray(int arr[ROWS][COLS])
{
    cout << "Матриця:" << endl;

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            arr[i][j] = rand() % 50;
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }
}

void findMaxElements(int arr[ROWS][COLS], int maxArr[COLS])
{
    for (int j = 0; j < COLS; j++)
    {
        maxArr[j] = arr[0][j];

        for (int i = 1; i < ROWS; i++)
        {
            if (arr[i][j] > maxArr[j])
            {
                maxArr[j] = arr[i][j];
            }
        }
    }
}

void sortArray(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (arr[i] > arr[j])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void showArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int matrix[ROWS][COLS];
    int maxArr[COLS];

    fillAndShowArray(matrix);

    findMaxElements(matrix, maxArr);

    cout << "\nМаксимальні елементи стовпців:" << endl;
    showArray(maxArr, COLS);

    sortArray(maxArr, COLS);

    cout << "\nВідсортований масив:" << endl;
    showArray(maxArr, COLS);

    return 0;
}

// Write a C++ program to sort an array of elements in ascending order using the Selection Sort algorithm.

#include <iostream>
using namespace std;

void selectionSort(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int min = i;

        for (int j = i + 1; j < size; j++)
        {
            if (arr[j] < arr[min])
            {
                min = j;
            }
        }

        if (min != i)
        {
            int temp = arr[i];
            arr[i] = arr[min];
            arr[min] = temp;
        }
    }
}

void displayArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    int arr[] = {15, 3, 42, 9, 30, 26};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Array is: ";
    displayArray(arr, size);

    selectionSort(arr, size);

    cout << "After selection sort, Array is: ";
    displayArray(arr, size);

    return 0;
}

// Write a C++ program to sort an array of elements in ascending order using the Insertion Sort algorithm.

#include <iostream>
using namespace std;

void insertionSort(int arr[], int size)
{
    for (int i = 1; i <= size - 1; i++)
    {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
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
    int arr[] = {5, 30, 11, 43, 71};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Array is: ";
    displayArray(arr, size);

    insertionSort(arr, size);

    cout << "After insertion sort, Array is: ";
    displayArray(arr, size);

    return 0;
}
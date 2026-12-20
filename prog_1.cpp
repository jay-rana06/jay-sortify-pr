// Write a C++ program to sort an array of elements in ascending order using the Bubble Sort algorithm.

#include <iostream>

using namespace std;

void bubbleSort(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void displayArray(int arr[], int size)
{
    cout << "Array: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    int arr[] = {9, 5, 3, 7, 1};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Array is: ";
    displayArray(arr, size);

    bubbleSort(arr, size);

    cout << "After bubble sort, Array is: ";
    displayArray(arr, size);

    return 0;
}
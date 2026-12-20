// Write a program to remove duplicate elements from an array and display the unique values.

#include <iostream>
using namespace std;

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
    int arr[] = {10, 1, 8, 9, 10, 1, 5, 8, 12, 14};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Array is: ";
    displayArray(arr, size);

    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size;)
        {
            if (arr[i] == arr[j])
            {
                for (int k = j; k < size - 1; k++)
                {
                    arr[k] = arr[k + 1];
                }
                size--;
            }
            else
            {
                j++;
            }
        }
    }

    cout << "Array with unique elements: ";
    displayArray(arr, size);

    return 0;
}

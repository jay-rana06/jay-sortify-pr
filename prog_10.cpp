// Take an array and sort: Even numbers in ascending order & Odd numbers in descending order

#include <iostream>
using namespace std;

int main()
{
    int arr[] = {54, 83, 33, 20, 19, 40, 52};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Array is: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    int even[100], odd[100];
    int eCount = 0, oCount = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] % 2 == 0)
        {
            even[eCount++] = arr[i];
        }
        else
        {
            odd[oCount++] = arr[i];
        }
    }

    // sort even numbers in ascending order
    for (int i = 0; i < eCount - 1; i++)
    {
        for (int j = 0; j < eCount - i - 1; j++)
        {
            if (even[j] > even[j + 1])
            {
                int temp = even[j];
                even[j] = even[j + 1];
                even[j + 1] = temp;
            }
        }
    }

    // sort odd numbers in descending order
    for (int i = 0; i < oCount - 1; i++)
    {
        for (int j = 0; j < oCount - i - 1; j++)
        {
            if (odd[j] < odd[j + 1])
            {
                int temp = odd[j];
                odd[j] = odd[j + 1];
                odd[j + 1] = temp;
            }
        }
    }

    // merge both sorted arrays back into the original array
    int index = 0;
    for (int i = 0; i < eCount; i++)
    {
        arr[index++] = even[i];
    }
    for (int i = 0; i < oCount; i++)
    {
        arr[index++] = odd[i];
    }

    // display the final merged array
    cout << endl;
    cout << "Merged and sorted array: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

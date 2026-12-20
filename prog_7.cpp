// Create a program that takes an array and finds : The largest number Ensure your code works even if duplicates are present.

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
    int arr[] = {54, 8, 33, 20, 9, 49};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Array is: ";
    displayArray(arr, size);

    int largest = arr[0];
    int secondLargest = 0;
    bool foundSecond = false;

    for (int i = 1; i < size; i++)
    {
        if (arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
            foundSecond = true;
        }
        else if (arr[i] < largest)
        {
            if (!foundSecond || arr[i] > secondLargest)
            {
                secondLargest = arr[i];
                foundSecond = true;
            }
        }
    }

    cout << "Largest element: " << largest << endl;

    if (foundSecond)
    {
        cout << "Second largest element: " << secondLargest << endl;
    }
    else
    {
        cout << "Second largest element does not exist." << endl;
    }

    return 0;
}

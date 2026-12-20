// Write a program that takes an array of integers and prints the count of: Positive numbers & Negative numbers

#include <iostream>
using namespace std;

int main()
{
    int arr[] = {54, -8, -33, 20, 9, 49};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Array is: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    int positiveCount = 0;
    int negativeCount = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > 0)
        {
            positiveCount++;
        }
        else if (arr[i] < 0)
        {
            negativeCount++;
        }
    }

    cout << endl
         << endl;
    cout << "Positive numbers: " << positiveCount << endl;
    cout << "Negative numbers: " << negativeCount;

    return 0;
}

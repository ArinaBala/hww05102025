#include <iostream>
#include "Array.h"
using namespace std;

int main()
{
    Array<int> arr1(3, 2); 

    arr1.SetAt(0, 10);
    arr1.SetAt(1, 20);
    arr1.SetAt(2, 30);

    cout << "Original array: ";
    for (int i = 0; i <= arr1.GetUpperBound(); i++)
    {
        cout << arr1.GetAt(i) << " ";
    }
    cout << endl;

    arr1.InsertAt(1, 15); 

    cout << "After InsertAt(1, 15): ";
    for (int i = 0; i <= arr1.GetUpperBound(); i++)
    {
        cout << arr1[i] << " "; 
    }
    cout << endl;

    arr1.Add(40); 

    cout << "After Add(40): ";
    for (int i = 0; i <= arr1.GetUpperBound(); i++)
    {
        cout << arr1[i] << " ";
    }
    cout << endl;

    Array<int> arr2;
    arr2.Add(1);
    arr2.Add(2);
    arr2.Add(3);

    arr1.Append(arr2);

    cout << "After Append arr2: ";
    for (int i = 0; i <= arr1.GetUpperBound(); i++)
    {
        cout << arr1[i] << " ";
    }
    cout << endl;

    cout << "Getting array address with GetData(): ";
    int* data = arr1.GetData();
    for (int i = 0; i <= arr1.GetUpperBound(); i++)
    {
        cout << data[i] << " ";
    }
    cout << endl;

    arr1.RemoveAll();
   


    return 0;
}

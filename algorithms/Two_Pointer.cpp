#include <iostream>
#include <utility>
using namespace std;
int main()
{
    int arr[5] = {10, 20, 30, 40, 50}, size = 5; // Initilization and Decleration of arr of size 5
    int left = 0, right = size - 1;              // Initilization and Decleration of two variables left and right one starts from 0 and another from size - 1
    cout << "Before Reversal...\n";
    cout << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "Index : " << i << " Element : " << arr[i] << endl;
    }
    while (left <= right)
    {
        // int temp = arr[left];
        // arr[left] = arr[right];
        // arr[right] = temp;
        swap(arr[left], arr[right]); // Built-in metho to swap variable. to use swap include utility header file
        left++;
        right--;
    }
    cout << endl;
    cout << "After Reversal...\n";
    cout << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "Index : " << i << " Element : " << arr[i] << endl;
    }
    return 0;
}
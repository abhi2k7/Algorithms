#include <iostream>

using namespace std;
bool isPresent(int arr[], int size, int target)
{ // Function Decleration with parameters as integer array , size ,target
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
        { // Comaparision wheather the arr ele is equal to target if true return true
            return true;
        }
    }
    return false;
}
int main()
{
    int arr[10]{10, 23, 11, 51, 67, 89, 91, 76, 56, 58}; // Initilization and Decleration of arr of size 10
    int size = 10, target = 51;                          // Initilization and Decleration of size of arr and target
    cout << boolalpha;                                   // it will convert 0 --> false and 1 --> true
    cout << isPresent(arr, size, target) << endl;        // Function Calling

    return 0;
}
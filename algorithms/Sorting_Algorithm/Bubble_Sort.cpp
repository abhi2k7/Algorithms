#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;
void bubble_sort(vector<int> &arr)
{
    int i, j, n = arr.size();
    for (i = 0; i < n; i++)
    {
        bool isSwap = false;
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1]) //For Decending Order juss change arr[j] < arr[j + 1]
            {
                swap(arr[j], arr[j + 1]);
                isSwap = true;
            }
        }
        if (!isSwap)
        {
            return;
        }
    }
}
void print_arr(vector<int> &arr)
{
    for (auto ele : arr)
    {
        cout << ele << " ";
    }
    cout << endl;
}
int main()
{
    vector<int> arr = {1, 4, 2, 3, 5, 6, 7, 8};
    bubble_sort(arr);
    print_arr(arr);
    return 0;
}
/*
Time Complexity ----> O(n ** 2)
*/

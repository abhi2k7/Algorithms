#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;
void selection_sort(vector<int> &arr)
{
    int i, j, n = arr.size();
    for (i = 0; i < n - 1; i++)
    {
        int smallestIndex = i;
        for (j = i + 1; j < n; j++)
        {
            if (arr[j] > arr[smallestIndex])//For Decending Order juss change arr[j] > arr[smallestIndex]
            {
                smallestIndex = j;
            }
        }
        swap(arr[i], arr[smallestIndex]);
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
    vector<int> arr = {5, 1, 4, 2, 3, 6};
    selection_sort(arr);
    print_arr(arr);
    return 0;
}
/*
Time Complexity ----> O(n ** 2)
*/
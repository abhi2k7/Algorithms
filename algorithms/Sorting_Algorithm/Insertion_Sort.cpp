#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;
void insertion_sort(vector<int> &arr)
{
    int i, j, n = arr.size();
    for (i = 1; i < n; i++)
    {
        int curr = arr[i];
        int prev = i - 1;
        while (prev >= 0 && arr[prev] > curr) //For Decending Order juss change arr[prev] < curr
        {
            arr[prev + 1] = arr[prev];
            prev--;
        }
        arr[prev + 1] = curr;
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
    insertion_sort(arr);
    print_arr(arr);
    return 0;
}
/*
Time Complexity ----> O(n ** 2)
*/
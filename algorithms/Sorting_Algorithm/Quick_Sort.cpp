#include <iostream>
#include <vector>
using namespace std;
int partition(vector<int> &arr, int st, int end)
{
    int idx = st - 1, pivot = arr[end];
    for (int j = st; j <= end - 1; j++)
    {
        if (arr[j] <= pivot) // change <= to >= or > for descending order sorting 
        {
            //idx++;
            swap(arr[j], arr[++idx]);
        }
    }
    idx++;
    swap(arr[end], arr[idx]);
    return idx;
}
void quicksort(vector<int> &arr, int st, int end)
{
    if (st < end)
    {
        int pivotidx = partition(arr, st, end);
        quicksort(arr, st, pivotidx - 1);
        quicksort(arr, pivotidx + 1, end);
    }
}
void display(vector<int>&arr){
    cout << "Array Elements are....\n";
    for(auto val : arr){
        cout << val << " ";
    }
    cout << endl;
}
int main()
{
    vector<int> arr = {2, 3, 1, 4, 6, 5, 7, 8, 9, 10};
    quicksort(arr, 0, arr.size() - 1);
    display(arr);
    return 0;
}
/*
Time Complexity : O(nlogn) 
Worst Case : O(n^2)
Case = If pivot element will be repeateadlt smallest element of the array at that case TC will be O(n^2) 
*/
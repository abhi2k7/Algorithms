#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>

using namespace std;
void dnfalgo(vector<int> &arr)
{

    int st = 0, mid = 0, end = arr.size() - 1;
    while (mid <= end)
    {
        if (arr[mid] == 0)
        {
            swap(arr[st], arr[mid]);
            st++;
            mid++;
        }
        else if (arr[mid] == 1)
        {
            mid++;
        }
        else if (arr[mid] == 2)
        {
            swap(arr[mid], arr[end]);
            end--;
        }
    }
}
void display(vector<int> &arr)
{
    for (int val : arr)
    {
        cout << val << " ";
    }
    cout << endl;
}
int main()
{
    vector<int> arr = {1, 0, 2, 0, 1};
    cout << "Before Sort...\n";
    display(arr);
    dnfalgo(arr);
    cout << "\nAftr Sort...\n";
    display(arr);
    return 0;
}
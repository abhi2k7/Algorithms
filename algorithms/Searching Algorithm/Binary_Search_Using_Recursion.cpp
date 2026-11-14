#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Function to perform Binary Search recursively
int my_binary_search(vector<int> arr, int target, int start, int end)
{
    if (start > end)
    {
        return -1; // Search range is empty, so target is not found
    }

    int mid = start + (end - start) / 2; // Calculate middle index safely

    if (target > arr[mid])
    {
        return my_binary_search(
            arr, target, mid + 1, end); // Target is greater, search in right half
    }
    else if (target < arr[mid])
    {
        return my_binary_search(
            arr, target, start, mid - 1); // Target is smaller, search in left half
    }
    else
    {
        return mid; // Target found, return its index
    }
}

int main()
{
    vector<int> nums = {1, 10, -8, 3, 0, 5}; // Declaration and initialization of vector

    int target = 190; // Element that we want to search

    int n = nums.size(); // Store size of vector

    sort(nums.begin(), nums.end()); // Sort vector because Binary Search requires sorted data

    cout << my_binary_search(
        nums, target, 0, n - 1); // Call recursive Binary Search

    return 0;
}
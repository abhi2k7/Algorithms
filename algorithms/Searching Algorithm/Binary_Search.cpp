#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Function to perform Binary Search iteratively
int my_binary_search(vector<int> arr, int target)
{

    int start = 0, end = arr.size() - 1; // Initialize start at first index and end at last index

    while (start <= end) // Continue searching while the search range is valid
    {
        int mid = start + (end - start) / 2; // Calculate middle index safely

        if (target > arr[mid])
        {
            start = mid + 1; // Target is greater, so search in the right half
        }
        else if (target < arr[mid])
        {
            end = mid - 1; // Target is smaller, so search in the left half
        }
        else
        {
            return mid; // Target found, return its index
        }
    }

    return -1; // Target not found
}

int main()
{
    vector<int> nums = {1, 10, -8, 3, 0, 5}; // Declaration and initialization of vector

    sort(nums.begin(), nums.end()); // Sort the array because Binary Search requires sorted data

    int target = 190; // Element that we want to search

    cout << my_binary_search(nums, target); // Call function and print returned index

    return 0;
}
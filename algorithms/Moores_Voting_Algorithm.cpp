#include <iostream>
#include <vector>
using namespace std;
int majority_element(vector<int> &nums)
{
    /* This Fun can be used when we have only one majority elements
     and ele that is guarented that elements is in the array*/
    int freq = 0, maj_ele = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        if (freq == 0)
        {
            maj_ele = nums[i];
        }
        if (maj_ele == nums[i])
        {
            freq++;
        }
        else
        {
            freq--;
        }
    }
    // for particular case where no gurantee is given about majority ele
    int n = nums.size(), cnt = 0;
    for (int i : nums)
    {
        if (maj_ele == i)
        {
            cnt++;
        }
    }
    if (cnt > n / 2)
    {
        return maj_ele;
    }

        return -1;
    
}
int main()
{
    vector<int> nums1 = {3, 2, 3};
    vector<int> nums2 = {2, 2, 1, 1, 1, 2, 2};
    vector<int> nums3 = {1, 1, 3, 4, 5, 4, 2, 1, 1, 1};
    /*nums = [3,2,3]
    nums = [2,2,1,1,1,2,2]
    nums = [1,1,3,4,5,4,2,1,1,1]*/
    cout << "Majority Element : " << majority_element(nums1) << endl;
    cout << "Majority Element : " << majority_element(nums2) << endl;
    cout << "Majority Element : " << majority_element(nums3) << endl;
    /*Output1: 3
    Output2 : 2
    Output3 : -1
    */
    return 0;
}

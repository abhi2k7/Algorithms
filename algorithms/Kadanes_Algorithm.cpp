#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int main()
{
    vector<int> nums;
    // Input = [-2,1,-3,4,-1,2,1,-5,4]
    // Input = [1]
    // Input = [5,4,-1,7,8]
    int currsum = 0, maxsum = INT_MIN;
    for (int i : nums)
    {
        currsum += i;
        maxsum = max(maxsum, currsum);
        if (currsum < 0)
        {
            currsum = 0;
        }
    }

    cout << "Output : " << maxsum << endl;
    /*
    Output 1 : 6
    Output 2 : 1
    Output 3 : 23
    */
    return 0;
}
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    // nums = [2,7,11,15], target = 9
    int arr[4], target;
    cout << "Enter Array Elements...\n";
    for (int i = 0; i < 4; i++)
    {
        cin >> arr[i];
    }
    cout << "Target : ";
    cin >> target;
    vector<int> pair;
    for (int i = 0; i < 4; i++)
    {
        for (int j = i + 1; j < 4; j++)
        {
            int sum = arr[i] + arr[j];
            if (sum == target)
            {
                pair.push_back(i);
                pair.push_back(j);
            }
        }
    }
    cout << "pairs That are equal to target are...\n";
    for (int i : pair)
    {
        cout << i << " ";
    }
    // op --> [0,1]
    return 0;
}
// for Two - pointers we have reverse an array which is already solved...
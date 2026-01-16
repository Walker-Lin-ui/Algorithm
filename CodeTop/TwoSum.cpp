#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
//求两数和为目标值的各自索引值 用哈希表解决
class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        unordered_map<int, int> hashtable;
        for (int i = 0; i < nums.size(); i++)
        {
            auto it = hashtable.find(target - nums[i]);
            if (it != hashtable.end())
            {
                return {it->second, i};
            }
            hashtable[nums[i]] = i;
        }
        return {};
    }
};

int main()
{
    vector<int> nums = {6, 3, 8, 2, 1};
    int target = 8;

    Solution find;
    vector<int> result = find.twoSum(nums, target);

    if (!result.empty())
    {
        cout << "目标值" << target << "是下标为"
             << result[0] << "和" << result[1]
             << "对应的值之和" << endl;
    }
    else
    {
        cout << "没有两数之和是" << target << endl;
    }
    return 0;
}

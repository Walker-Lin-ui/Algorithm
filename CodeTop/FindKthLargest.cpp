#include <bits/stdc++.h>
using namespace std;
//找到乱序数组第k大的数
class Solution
{
public:
    int findKthLargest(vector<int> &nums, int k)
    {
        return quickSelect(nums, k);
    }
    int quickSelect(vector<int> &nums, int k)
    {
        // 基于快排的快速选择
        // 随机选择基准数字
        int p = nums[rand() % nums.size()];
        // 将大于等于小于的元素分别放入三个数组
        vector<int> big, equal, small;
        for (int a : nums)
        {
            if (a < p)
                small.push_back(a);
            else if (a == p)
                equal.push_back(a);
            else
                big.push_back(a);
        }
        // 第k大元素在big中, 递归划分
        if (k <= big.size())
        {
            return quickSelect(big, k);
        }
        // 第k大元素在small中, 递归划分
        // 第x大，也可以换个说法，第(len - x) + 1 小。
        // eg: [1,2,3,4]，第三大 = 第二小 = 第（4-3）+1 小 = 2
        if (big.size() + equal.size() < k)
        {
            return quickSelect(small, k - (big.size() + equal.size()));
        }
        // 第k大元素在equal中, 返回p
        return p;
    }
};

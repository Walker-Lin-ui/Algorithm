#include <bits/stdc++.h>
using namespace std;
//返回滑动窗口中的最大值
//法一：优点队列
class Solution{
public:
    vector<int> maxSlidingWindow(vector<int> &nums, int k){
        int n = nums.size();
        priority_queue<pair<int, int>> q;//优先队列中存储二元组(num,index) 有限队列实际靠堆实现 堆顶即最大值
        for (int i = 0; i < k; ++i){
            q.emplace(nums[i], i);//高性能插入元素
        }
        vector<int> ans = {q.top().first};
        for (int i = k; i < n; ++i){
            q.emplace(nums[i], i);
            while (q.top().second <= i - k){//如果堆顶元素在滑动窗口外 则弹出堆
                q.pop();
            }
            ans.push_back(q.top().first);
        }
        return ans;
    }
};

//法二：单调队列
class Solution{
public:
    vector<int> maxSlidingWindow(vector<int> &nums, int k){
        int n = nums.size();
        deque<int> q;
        for (int i = 0; i < k; ++i){
            while (!q.empty() && nums[i] >= nums[q.back()]){
                q.pop_back();
            }
            q.push_back(i);//最终只保留滑动窗口里最大的数的索引值
        }

        vector<int> ans = {nums[q.front()]};
        for (int i = k; i < n; ++i){
            while (!q.empty() && nums[i] >= nums[q.back()]){
                q.pop_back();
            }
            q.push_back(i);
            while (q.front() <= i - k){//如果最大元素在滑动窗口外 则弹出队列
                q.pop_front();
            }
            ans.push_back(nums[q.front()]);
        }
        return ans;
    }
};
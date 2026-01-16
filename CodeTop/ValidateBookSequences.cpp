#include <bits/stdc++.h>
using namespace std;
//栈的压入，弹出顺序
class Solution{
public:
    bool validateBookSequences(vector<int> &putIn, vector<int> &takeOut){
        stack<int> stk;
        int i = 0;
        for (int num : putIn){
            stk.push(num); // num 入栈
            while (!stk.empty() && stk.top() == takeOut[i]){ // 循环判断与出栈
                stk.pop();
                i++;
            }
        }
        return stk.empty();
    }
};
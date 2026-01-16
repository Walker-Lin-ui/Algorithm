#include <bits/stdc++.h>
using namespace std;
// 设计一个支持 push ，pop ，top 操作，并能在常数时间内检索到最小元素的栈。
//用辅助栈的方式，每次压入，都记录栈中最小值压入最小栈
class MinStack{
    stack<int> x_stack;
    stack<int> min_stack;

public:
    MinStack(){
        min_stack.push(INT_MAX);
    }

    void push(int x){
        x_stack.push(x);
        min_stack.push(min(min_stack.top(), x));
    }

    void pop(){
        x_stack.pop();
        min_stack.pop();
    }

    int top(){
        return x_stack.top();
    }

    int getMin(){
        return min_stack.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
#include <bits/stdc++.h>
using namespace std;
// 请你仅使用两个栈实现先入先出队列。队列应当支持一般队列支持的所有操作（push、pop、peek、empty）：实现 MyQueue 类 
class MyQueue{
private:
    stack<int> inStack, outStack;

    void in2out(){
        while (!inStack.empty()){
            outStack.push(inStack.top());
            inStack.pop();
        }
    }

public:
    MyQueue() {}

    void push(int x){
        inStack.push(x);
    }

    int pop(){
        if (outStack.empty()){
            in2out();
        }
        int x = outStack.top();
        outStack.pop();
        return x;
    }

    int peek(){
        if (outStack.empty()){
            in2out();
        }
        return outStack.top();
    }

    bool empty(){
        return inStack.empty() && outStack.empty();
    }
};
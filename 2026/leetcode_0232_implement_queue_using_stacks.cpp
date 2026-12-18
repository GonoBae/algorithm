// LeetCode 232 - Implement Queue using Stacks (Easy)
// https://leetcode.com/problems/implement-queue-using-stacks/
// 학습 날짜: 2026-12-18

#include <stack>

using namespace std;

class MyQueue {
public:
    stack<int> s;
    stack<int> out;
    MyQueue() {
        
    }
    
    void push(int x) {
        s.push(x);
    }
    
    int pop() {
        if(out.empty())
        {
            while(!s.empty())
            {
                out.push(s.top());
                s.pop();
            }
        }
        int n = out.top();
        out.pop();
        return n;
    }
    
    int peek() {
        if(out.empty())
        {
            while(!s.empty())
            {
                out.push(s.top());
                s.pop();
            }
        }
        return out.top();
    }
    
    bool empty() {
        return s.empty() && out.empty();
    }
};
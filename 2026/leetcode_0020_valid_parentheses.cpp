// LeetCode 20 - Valid Parentheses (Easy)
// https://leetcode.com/problems/valid-parentheses/
// 학습 날짜: 2026-12-18
// 시간 복잡도: O(n)
// 공간 복잡도: O(n)

#include <string>
#include <stack>

using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> ss;
        for(char c : s)
        {
            if(c == '(' || c == '[' || c == '{')
            {
                ss.push(c);
            }
            else
            {
                if(ss.empty()) return false;
                if(c == ')' && ss.top() == '(') ss.pop();
                else if(c == ']' && ss.top() == '[') ss.pop();
                else if(c == '}' && ss.top() == '{') ss.pop();
                else
                {
                    return false;
                }
            }
        }
        return ss.empty();
    }
};
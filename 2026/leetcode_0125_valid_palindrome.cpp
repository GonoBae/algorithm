// LeetCode 125 - Valid Palindrome (Easy)
// https://leetcode.com/problems/valid-palindrome/
// 학습 날짜: 2026-12-12
// 상태: 풀이 완료

// 시간 복잡도: O(n)
// 공간 복잡도: O(n)

#include <string>
#include <cctype>

using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        string clean = "";
        for(char c : s)
        {
            if(isalnum(c))
            {
                clean += tolower(c);
            }
        }
        for(int i = 0; i < clean.size() / 2; ++i)
        {
            if(clean[i] != clean[clean.size() - 1 - i]) return false;
        }
        return true;
    }
};

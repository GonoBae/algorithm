// LeetCode 3 - Longest Substring Without Repeating Characters (Medium)
// https://leetcode.com/problems/longest-substring-without-repeating-characters/
// 학습 날짜: 2026-12-18
// 시간 복잡도: O(n)
// 공간 복잡도: O(1)

#include <string>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        string str = "";
        int output = 0;
        for(char c : s)
        {
            auto it = str.find(c);
            if(it != string::npos)
            {
                str.erase(0, it + 1);
            }
            str += c;
            output = max(output, static_cast<int>(str.size()));
        }
        return output;
    }
};
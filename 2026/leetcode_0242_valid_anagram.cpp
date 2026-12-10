// LeetCode 242 - Valid Anagram (Easy)
// https://leetcode.com/problems/valid-anagram/
// 학습 날짜: 2026-12-10

// 시간 복잡도: O(n)
// 공간 복잡도: O(n) --> O(1) 로 줄일 수 있음 (배열 사용) 

#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> map;
        for(char c : s)
        {
            map[c]++;
        }
        for(char c : t)
        {
            map[c]--;
        }
        
        for(const auto& i : map)
        {
            if(i.second != 0)
            {
                return false;
            }
        }
        return true;
    }
};

class SolutionO1
{
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        int count[26] {};
        for(char c : s)
        {
            ++count[c - 'a'];
        }
        for(char c : t)
        {
            if(--count[c - 'a'] < 0)
            {
                return false;
            }
        }
        return true;
    }
};
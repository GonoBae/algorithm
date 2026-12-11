// LeetCode 49 - Group Anagrams (Medium)
// https://leetcode.com/problems/group-anagrams/
// 학습 날짜: 2026-12-11

// 배운 점: 문자의 갯수 n , 문자의 길이 K 라고 할 때
//          반복문 O(n) 정렬 O(KlogK) --> O(n * KlogK)
//          auto& , std::move 를 통해 원본을 그대로 vector에 담음

#include <algorithm>
#include <string>
#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> map;
        for(const string& s : strs)
        {
            string orderstr = s;
            sort(orderstr.begin(), orderstr.end());
            map[orderstr].push_back(s);
        }
        
        vector<vector<string>> answer;
        for(auto& pair : map)
        {
            answer.push_back(move(pair.second));
        }
        return answer;
    }
};
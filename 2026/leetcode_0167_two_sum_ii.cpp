// LeetCode 167 - Two Sum II - Input Array Is Sorted (Medium)
// https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/
// 학습 날짜: 2026-12-14
// 시간 복잡도: O(n)
// 추가 공간 복잡도: map = O(n) , tow-pointer = O(1)

#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int, int> map;
        for(int i = 0; i < numbers.size(); ++i)
        {
            int need = target - numbers[i];
            if(map.find(need) != map.end())
            {
                return {map[need], i + 1};
            }
            map[numbers[i]] = i + 1;
        }
        return {};
    }
};

class Solution2 {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() - 1;

        while(left < right)
        {
            int sum = numbers[left] + numbers[right];
            if(sum == target)
            {
                return {left + 1, right + 1};
            }
            else if(sum < target)
            {
                ++left;
            }
            else if(sum > target)
            {
                --right;
            }
        }
        return {};
    }
};
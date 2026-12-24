// LeetCode 704 - Binary Search (Easy)
// https://leetcode.com/problems/binary-search/
// 학습 날짜: 2026-12-24
// 시간 복잡도: O(logN)
// 공간 복잡도: O(1)

#include <vector>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;
        
        while(left <= right)
        {
            int mid = left + (right - left) / 2;
            int search = nums[mid];
            if(search == target)
            {
                return mid;
            }
            else if(search < target)
            {
                left = mid + 1;
            }
            else if(search > target)
            {
                right = mid - 1;
            }
        }
        return -1;
    }
};
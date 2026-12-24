// LeetCode 35 - Search Insert Position (Easy)
// https://leetcode.com/problems/search-insert-position/
// 학습 날짜: 2026-12-24

#include <vector>
using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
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
        return left;
    }
};
// LeetCode 283 - Move Zeroes (Easy)
// https://leetcode.com/problems/move-zeroes/
// 학습 날짜: 2026-12-13
// 시간 복잡도: O(n)
// 추가 공간 복잡도: O(1)
// 풀이 참고: 투 포인터 방식으로 구현

#include <cstddef>
#include <utility>
#include <vector>

class Solution
{
public:
    void moveZeroes(std::vector<int>& nums)
    {
        // slow는 다음에 0이 아닌 값을 넣을 위치다.
        std::size_t slow = 0;
        for (std::size_t fast = 0; fast < nums.size(); ++fast)
        {
            if (nums[fast] != 0)
            {
                std::swap(nums[slow], nums[fast]);
                ++slow;
            }
        }
    }
};

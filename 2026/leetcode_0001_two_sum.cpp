// LeetCode 1 - Two Sum (Easy)
// https://leetcode.com/problems/two-sum/
// 학습 날짜: 2026-12-08
// 상태: 풀이 완료
//
// 핵심 아이디어:
// 이전에 방문한 원소를 값 -> 인덱스 형태로 해시에 저장

// 시간 복잡도: O(n)
// 공간 복잡도: O(n)
// 실수 / 배운 점: 원소를 두 번 사용하지 않도록 현재 원소를 저장
// 힌트 / 해설 참고 여부: auto it = map.find(n)

#include <vector>
#include <unordered_map>

using namespace std;

class Solution
{
public:
    vector<int> twoSum(vector<int>& nums, int target)
    {
        unordered_map<int, int> map;
        for(int i = 0; i < static_cast<int>(nums.size()); ++i)
        {
            int needNum = target - nums[i];
            auto it = map.find(needNum);
            if(it != map.end())
            {
                return {it->second, i};
            }
            map[nums[i]] = i;
        }
        return {};
    }
};

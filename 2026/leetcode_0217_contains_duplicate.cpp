// LeetCode 217 - Contains Duplicate (Easy)
// https://leetcode.com/problems/contains-duplicate/
// 학습 날짜: 2026-12-09
// 상태: 풀이 완료
//
// 핵심 아이디어: 지금까지 본 값을 unordered_set에 저장한다.
// 현재 값이 이미 있으면 true를 반환하고, 끝까지 중복이 없으면 false를 반환한다.
// 시간 복잡도: 평균 O(n), 최악 O(n^2)
// 공간 복잡도: O(n)
// 배운 점: insert()가 반환하는 쌍의 second로도 새 값이 삽입됐는지 확인할 수 있다.
//         set.insert().second = 새로 들어온 값 - true, 아니면 - false

#include <unordered_set>
#include <vector>

using namespace std;

class Solution
{
public:
    bool containsDuplicate(vector<int>& nums)
    {
        unordered_set<int> set;
        for (int i : nums)
        {
            if (set.find(i) != set.end())
            {
                return true;
            }
            set.insert(i);
        }
        return false;
    }
};

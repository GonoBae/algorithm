# Algorithm Study

매일 한 문제씩 C++로 풀며, 문제 해결 과정과 배운 내용을 기록합니다.
풀이 코드와 시간·공간 복잡도를 함께 남기고, 막혔던 문제는 다시 도전합니다.

**2026년 12월 · 완료 17 / 24문제**
C++ · LeetCode · 하루 한 문제

<details>
<summary><strong>진행 방법 · 하루 한 문제</strong></summary>

1. **문제 이해** — 입력 범위와 예외 상황을 확인하고 접근 방법을 생각합니다.
2. **직접 구현** — C++로 풀이를 작성하고 테스트·제출합니다. 하루 40~60분을 목표로 합니다.
3. **풀이 기록** — 핵심 아이디어, 시간·공간 복잡도, 실수와 배운 점을 코드 상단에 남깁니다.
4. **복습** — 힌트나 해설을 참고한 문제는 표시하고, 풀이를 보지 않고 다시 구현합니다.

**완료 기준:** Accepted를 받고 풀이를 스스로 설명할 수 있는 상태.

- 2026년 풀이는 `2026/leetcode_문제번호_문제이름.cpp` 형식으로 저장합니다.
- 2027년부터는 `연도/월/leetcode_문제번호_문제이름.cpp` 형식으로 저장합니다. 예: `2027/01/leetcode_0001_two_sum.cpp`.
- 월 폴더는 `01`~`12`로 표기하고, 필요한 달에 생성합니다. 알고리즘 분류는 연도별 README에 기록합니다.
- 루트 README와 연도별 README를 관리하며, 월별 README는 따로 만들지 않습니다.
- 완료한 문제는 예정 목록에서 빼고 원래 계획일을 기준으로 풀이 기록에 최신순으로 정리합니다.
- 풀이 기록은 **날짜·문제·난이도·상태·코드** 순서로 작성하고, 월별 완료 수와 예정 문제 수를 갱신합니다.
- 새 달이 시작되면 지난달 풀이 기록은 접어 보관하고, 새 달 기록을 맨 위에 펼쳐 둡니다.
- 해설을 참고했다면 코드 상단에 참고 여부를 남깁니다.
- 하루에 끝내지 못한 문제는 `🔁 재도전`으로 남기고 다음 날 이어 풉니다. 다시 풀어도 원래 계획일을 유지합니다.
- 커밋 메시지는 `2026-12-08 LeetCode Two Sum 풀이 및 해시 복습`처럼 날짜와 공부 내용을 담습니다.

</details>

## 이번 달 계획

<details open>
<summary><strong>2026년 12월 · 예정 문제 7개</strong></summary>

남은 일정 12/19, 12/26~12/31 · Easy 3문제 · Medium 4문제
풀이 기록은 계획일 기준으로 정리합니다. 12월 25일 기준으로 밀린 문제는 12월 19일에 예정했던 739번 한 문제입니다.

⏳ 밀림 · 📌 오늘 · ⬜ 예정 · 🔁 재도전

| 날짜 | 문제 | 난이도 | 상태 |
|---|---|---|---|
| 12/19 (토) | [739. Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) | Medium | ⏳ |
| 12/26 (토) | [102. Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) | Medium | ⬜ |
| 12/27 (일) | [733. Flood Fill](https://leetcode.com/problems/flood-fill/) | Easy | ⬜ |
| 12/28 (월) | [200. Number of Islands](https://leetcode.com/problems/number-of-islands/) | Medium | ⬜ |
| 12/29 (화) | [70. Climbing Stairs](https://leetcode.com/problems/climbing-stairs/) | Easy | ⬜ |
| 12/30 (수) | [746. Min Cost Climbing Stairs](https://leetcode.com/problems/min-cost-climbing-stairs/) | Easy | ⬜ |
| 12/31 (목) | [198. House Robber](https://leetcode.com/problems/house-robber/) | Medium | ⬜ |

</details>

## 최근 풀이

<details open>
<summary><strong>2026년 12월 · 풀이 기록</strong></summary>

| 계획일 | 문제 | 난이도 | 상태 | 코드 |
|---|---|---|---|---|
| 12/25 (금) | [226. Invert Binary Tree](https://leetcode.com/problems/invert-binary-tree/) | Easy | ✅ · 힌트 참고 | [C++](2026/leetcode_0226_invert_binary_tree.cpp) |
| 12/24 (목) | [104. Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/) | Easy | ✅ · 힌트 참고 | [C++](2026/leetcode_0104_maximum_depth_of_binary_tree.cpp) |
| 12/23 (수) | [21. Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/) | Easy | ✅ · 힌트 참고 | [C++](2026/leetcode_0021_merge_two_sorted_lists.cpp) |
| 12/22 (화) | [206. Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | Easy | ✅ · 힌트 참고 | [C++](2026/leetcode_0206_reverse_linked_list.cpp) |
| 12/21 (월) | [35. Search Insert Position](https://leetcode.com/problems/search-insert-position/) | Easy | ✅ · 힌트 참고 | [C++](2026/leetcode_0035_search_insert_position.cpp) |
| 12/20 (일) | [704. Binary Search](https://leetcode.com/problems/binary-search/) | Easy | ✅ · 힌트 참고 | [C++](2026/leetcode_0704_binary_search.cpp) |
| 12/18 (금) | [232. Implement Queue using Stacks](https://leetcode.com/problems/implement-queue-using-stacks/) | Easy | ✅ · 힌트 참고 | [C++](2026/leetcode_0232_implement_queue_using_stacks.cpp) |
| 12/17 (목) | [20. Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | Easy | ✅ | [C++](2026/leetcode_0020_valid_parentheses.cpp) |
| 12/16 (수) | [3. Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | Medium | ✅ · 힌트 참고 | [C++](2026/leetcode_0003_longest_substring_without_repeating_characters.cpp) |
| 12/15 (화) | [121. Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Easy | ✅ | [C++](2026/leetcode_0121_best_time_to_buy_and_sell_stock.cpp) |
| 12/14 (월) | [167. Two Sum II - Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) | Medium | ✅ · 힌트 참고 | [C++](2026/leetcode_0167_two_sum_ii.cpp) |
| 12/13 (일) | [283. Move Zeroes](https://leetcode.com/problems/move-zeroes/) | Easy | ✅ · 풀이 참고 | [C++](2026/leetcode_0283_move_zeroes.cpp) |
| 12/12 (토) | [125. Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | Easy | ✅ | [C++](2026/leetcode_0125_valid_palindrome.cpp) |
| 12/11 (금) | [49. Group Anagrams](https://leetcode.com/problems/group-anagrams/) | Medium | ✅ | [C++](2026/leetcode_0049_group_anagrams.cpp) |
| 12/10 (목) | [242. Valid Anagram](https://leetcode.com/problems/valid-anagram/) | Easy | ✅ · 배열 풀이 참고 | [C++](2026/leetcode_0242_valid_anagram.cpp) |
| 12/09 (수) | [217. Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | Easy | ✅ | [C++](2026/leetcode_0217_contains_duplicate.cpp) |
| 12/08 (화) | [1. Two Sum](https://leetcode.com/problems/two-sum/) | Easy | ✅ · 힌트 참고 | [C++](2026/leetcode_0001_two_sum.cpp) |

**배운 점**

- **Invert Binary Tree** — 양쪽 서브트리를 재귀로 뒤집은 뒤, 오른쪽 서브트리를 왼쪽에, 왼쪽 서브트리를 오른쪽에 연결했습니다. 각 노드를 한 번씩 방문하므로 시간은 `O(n)`이고, 재귀 호출 스택에 트리 높이 h만큼의 추가 공간 `O(h)`가 필요합니다.
- **Maximum Depth of Binary Tree** — 빈 트리의 깊이는 0입니다. 왼쪽과 오른쪽 서브트리의 깊이 중 큰 값에 현재 노드 한 개를 더했습니다. 각 노드를 한 번씩 방문하므로 시간은 `O(n)`입니다. 재귀 호출 스택은 트리 높이 h에 따라 `O(h)`의 공간을 쓰며, 한쪽으로 치우치면 최악의 경우 `O(n)`입니다.
- **Merge Two Sorted Lists** — 두 리스트에서 값이 작은 노드를 차례로 연결하고 한쪽이 끝나면 남은 리스트를 통째로 연결했습니다. 두 리스트의 길이가 각각 n, m일 때 최악의 시간은 `O(n + m)`입니다. 기존 노드를 재사용하고 더미 노드 하나와 일정한 수의 포인터만 쓰므로 추가 공간은 `O(1)`입니다.
- **Reverse Linked List** — 다음 노드의 주소를 먼저 저장한 뒤 현재 노드의 연결을 뒤집었습니다. `cur->next`를 바꿔도 `cur`은 같은 노드를 가리키므로, 이동 전에 그 주소를 `prev`에 저장했습니다. 시간은 `O(n)`, 추가 공간은 `O(1)`입니다.
- **Search Insert Position** — 목표값을 찾지 못한 채 탐색이 끝나면 `left` 앞의 값은 모두 목표값보다 작습니다. 따라서 `left`가 정렬 순서를 유지할 수 있는 삽입 위치입니다.
- **Binary Search** — `left == right`일 때도 원소가 하나 남아 있어 검사해야 합니다. 비교한 `mid`를 다음 범위에서 제외해 매번 탐색 범위를 절반으로 줄였습니다. 시간은 `O(log n)`, 추가 공간은 `O(1)`입니다.
- **Implement Queue using Stacks** — 출력 스택이 비었을 때만 입력 스택의 원소를 모두 옮겨 먼저 들어온 값을 먼저 꺼냈습니다. 각 원소는 최대 한 번 옮기므로 연산당 분할 상환 시간은 `O(1)`, 전체 저장 공간은 `O(n)`입니다.
- **Valid Parentheses** — 닫는 괄호를 만나면 스택이 비었는지 먼저 확인하고 가장 최근에 연 괄호와 짝을 맞췄습니다. 문자열을 끝까지 읽은 뒤에도 스택에 괄호가 남으면 올바른 짝이 아닙니다.
- **Longest Substring Without Repeating Characters** — 중복 문자가 나오면 이전에 같은 문자가 나온 위치까지만 지웠습니다. 매번 새 문자를 붙인 직후 최대 길이를 갱신해 마지막 구간도 비교했습니다.
- **Best Time to Buy and Sell Stock** — 매일 그날까지의 최저가를 `min`으로 갱신하고, 현재 가격에서 최저가를 뺀 값과 기존 최대 수익 중 큰 값을 `max`로 저장했습니다. 배열을 한 번만 순회하므로 시간은 `O(n)`, 추가 공간은 `O(1)`입니다.
- **Two Sum II** — 정렬된 배열에서 양끝의 합이 목표보다 작으면 왼쪽 값은 남은 최댓값과 더해도 부족합니다. 그래서 합이 작으면 왼쪽을, 크면 오른쪽을 한 칸씩 안쪽으로 옮겼습니다. 시간 복잡도는 `O(n)`이고, 해시 풀이에서 `O(n)`이던 추가 공간을 `O(1)`로 줄였습니다.
- **Move Zeroes** — `fast`로 배열을 훑으며 0이 아닌 값을 발견할 때마다 `slow` 위치로 옮겼습니다. 교환 직전에 두 인덱스가 같으면 자기 자신과 바꾸고, `slow < fast`이면 `nums[slow]`는 항상 0입니다. 원래 순서를 유지하며 시간 `O(n)`, 추가 공간 `O(1)`로 처리했습니다.
- **Valid Palindrome** — 영문·숫자만 소문자로 모은 뒤 양끝의 문자를 절반까지 비교했습니다. 연속된 두 반복문은 전체 `O(n)` 시간이고, `clean` 문자열에 `O(n)` 공간을 사용합니다. 원본에서 비교하는 투 포인터 방식은 비교 로직의 추가 공간을 `O(1)`로 줄일 수 있음을 학습했습니다.
- **Group Anagrams** — 단어의 복사본을 정렬해 해시 키로 쓰면 `eat`와 `tea`는 같은 키 `aet`로 묶입니다. 완성된 그룹은 `auto&`로 참조하고 `std::move`로 결과 벡터에 옮겨 문자열을 다시 복사하지 않았습니다.
- **Valid Anagram** — 첫 문자열에서 더한 글자별 횟수를 두 번째 문자열에서 뺐습니다. 영어 소문자는 26종이므로 `unordered_map`과 26칸 배열 모두 빈도 저장에 `O(1)` 공간을 씁니다.
- **Contains Duplicate** — `unordered_set`에 이미 있는 값인지 `find()`로 확인했습니다. `insert()`의 반환값 중 `.second`로도 새로 삽입했는지 알 수 있습니다.
- **Two Sum** — 해시 조회 후 현재 원소를 저장해 같은 원소의 중복 사용을 방지했습니다. 평균 시간 복잡도는 `O(n)`, 추가 공간 복잡도는 `O(n)`입니다.

</details>

## 연도별 기록

<details>
<summary><strong>2026 — 신규 풀이</strong></summary>

| 날짜 | 문제 | 풀이 상태 / 코드 |
|---|---|---|
| 2026.12.25 | [LeetCode - Invert Binary Tree](https://leetcode.com/problems/invert-binary-tree/) | [:heavy_check_mark:](2026/leetcode_0226_invert_binary_tree.cpp) |
| 2026.12.24 | [LeetCode - Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/) | [:heavy_check_mark:](2026/leetcode_0104_maximum_depth_of_binary_tree.cpp) |
| 2026.12.23 | [LeetCode - Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/) | [:heavy_check_mark:](2026/leetcode_0021_merge_two_sorted_lists.cpp) |
| 2026.12.22 | [LeetCode - Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | [:heavy_check_mark:](2026/leetcode_0206_reverse_linked_list.cpp) |
| 2026.12.21 | [LeetCode - Search Insert Position](https://leetcode.com/problems/search-insert-position/) | [:heavy_check_mark:](2026/leetcode_0035_search_insert_position.cpp) |
| 2026.12.20 | [LeetCode - Binary Search](https://leetcode.com/problems/binary-search/) | [:heavy_check_mark:](2026/leetcode_0704_binary_search.cpp) |
| 2026.12.18 | [LeetCode - Implement Queue using Stacks](https://leetcode.com/problems/implement-queue-using-stacks/) | [:heavy_check_mark:](2026/leetcode_0232_implement_queue_using_stacks.cpp) |
| 2026.12.17 | [LeetCode - Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | [:heavy_check_mark:](2026/leetcode_0020_valid_parentheses.cpp) |
| 2026.12.16 | [LeetCode - Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | [:heavy_check_mark:](2026/leetcode_0003_longest_substring_without_repeating_characters.cpp) |
| 2026.12.15 | [LeetCode - Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | [:heavy_check_mark:](2026/leetcode_0121_best_time_to_buy_and_sell_stock.cpp) |
| 2026.12.14 | [LeetCode - Two Sum II](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) | [:heavy_check_mark:](2026/leetcode_0167_two_sum_ii.cpp) |
| 2026.12.13 | [LeetCode - Move Zeroes](https://leetcode.com/problems/move-zeroes/) | [:heavy_check_mark:](2026/leetcode_0283_move_zeroes.cpp) |
| 2026.12.12 | [LeetCode - Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | [:heavy_check_mark:](2026/leetcode_0125_valid_palindrome.cpp) |
| 2026.12.11 | [LeetCode - Group Anagrams](https://leetcode.com/problems/group-anagrams/) | [:heavy_check_mark:](2026/leetcode_0049_group_anagrams.cpp) |
| 2026.12.10 | [LeetCode - Valid Anagram](https://leetcode.com/problems/valid-anagram/) | [:heavy_check_mark:](2026/leetcode_0242_valid_anagram.cpp) |
| 2026.12.09 | [LeetCode - Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | [:heavy_check_mark:](2026/leetcode_0217_contains_duplicate.cpp) |
| 2026.12.08 | [LeetCode - Two Sum](https://leetcode.com/problems/two-sum/) | [:heavy_check_mark:](2026/leetcode_0001_two_sum.cpp) |
| 2026.09.08 | [프로그래머스 - 완주하지 못한 선수](https://school.programmers.co.kr/learn/courses/30/lessons/42576) | [:heavy_check_mark:](2026/42576_unfinished_participant.cpp) |

[2026 풀이 목록](2026/)

</details>

<details>
<summary><strong>2024 — CTS 개인 풀이</strong></summary>

> 기존 CTS README에서 `GonoBae` 기록만 발췌했습니다.

| 기록일 | 문제 | 상태 / 코드 |
|---|---|---|
| 2024.03.28 | [주식](https://www.acmicpc.net/problem/11501) | :heavy_multiplication_x: |
| 2024.03.25 | [큐](https://www.acmicpc.net/problem/10845) | [:heavy_check_mark:](2024/2403/240325.cpp) |
| 2024.03.18 | [스택](https://www.acmicpc.net/problem/10828) | [:heavy_check_mark:](2024/2403/240318.cpp) |
| 2024.03.14 | [박 터뜨리기](https://www.acmicpc.net/problem/19939) | [:pencil:](2024/2403/240314.cpp) |
| 2024.03.11 | [동전 0](https://www.acmicpc.net/problem/11047) | [:heavy_check_mark:](2024/2403/240312.cpp) |
| 2024.03.07 | [거스름돈](https://www.acmicpc.net/problem/5585) | [:heavy_check_mark:](2024/2403/240307.cpp) |

`동전 0`의 기록일은 원본 README 기준이며, 코드 파일명은 `240312.cpp`입니다.

</details>

<details>
<summary><strong>2022–2023 — CodingTestStudy 개인 풀이</strong></summary>

- [Programmers Level 0](2022-2023/Programmers_Level_0/)
- [Programmers Level 1](2022-2023/Programmers_Level_1/)
- [Programmers Level 2](2022-2023/Programmers_Level_2/)
- [Greedy](2022-2023/Greedy/)
- [Graph Search](2022-2023/GraphSearch/)
- [Dynamic Programming](2022-2023/DynamicProgramming/)

기존 팀 저장소에서 `GonoBae`의 코드와 풀이 상태만 발췌했습니다.

### Programmers / Level 0

| 날짜 | 문제 | 풀이 상태 / 코드 |
|---|---|---|
| 2023.01.10 | [프로그래머스 - 분수의 덧셈](https://school.programmers.co.kr/learn/courses/30/lessons/120808) | [:heavy_check_mark:](2022-2023/Programmers_Level_0/AdditionOfFractions.cpp) |

### Programmers / Level 1

| 날짜 | 문제 | 풀이 상태 / 코드 |
|---|---|---|
| 2023.02.07 | [프로그래머스 - 개인정보 수집 유효기간](https://school.programmers.co.kr/learn/courses/30/lessons/150370) | [:heavy_check_mark:](2022-2023/Programmers_Level_1/2023-02-07-Level1_Privacy.cpp) |
| 2023.02.02 | [프로그래머스 - 로또의 최고 순위와 최저 순위](https://school.programmers.co.kr/learn/courses/30/lessons/77484?language=cpp) | [:heavy_check_mark:](2022-2023/Programmers_Level_1/2023-02-02-Level1_Lotto.cpp) |
| 2023.01.31 | [프로그래머스 - 문자열 나누기](https://school.programmers.co.kr/learn/courses/30/lessons/140108) | [:heavy_check_mark:](2022-2023/Programmers_Level_1/2023-01-31-Level1_SplitString.cpp) |
| 2023.01.26 | [프로그래머스 - 기사단원의 무기](https://school.programmers.co.kr/learn/courses/30/lessons/136798) | [:heavy_check_mark:](2022-2023/Programmers_Level_1/2023-01-26-Level1_Weapon.cpp) |
| 2023.01.17 | [프로그래머스 - 옹알이(2)](https://school.programmers.co.kr/learn/courses/30/lessons/133499) | [:heavy_check_mark:](2022-2023/Programmers_Level_1/2023-01-17-Level1_Babbling.cpp) |
| 2023.01.12 | [프로그래머스 - 햄버거 만들기](https://school.programmers.co.kr/learn/courses/30/lessons/133502) | [:heavy_check_mark:](2022-2023/Programmers_Level_1/2023-01-12-Level1_Hamburg.cpp) |
| 2022.10.24 | [프로그래머스 - 콜라 문제](https://school.programmers.co.kr/learn/courses/30/lessons/132267) | [:heavy_check_mark:](2022-2023/Programmers_Level_1/2022-10-24-Level1_Coke.cpp) |
| 2022.10.17 | [프로그래머스 - 크레인 인형뽑기](https://school.programmers.co.kr/learn/courses/30/lessons/64061?language=cpp) | [:heavy_check_mark:](2022-2023/Programmers_Level_1/2022-10-17-Level1_CraneGame.cpp) |
| 2022.10.14 | [프로그래머스 - 최소직사각형](https://school.programmers.co.kr/learn/courses/30/lessons/86491?language=cpp) | [:heavy_check_mark:](2022-2023/Programmers_Level_1/2022-10-14-Level1_MinimumRectangle.cpp) |
| 2022.10.11 | [프로그래머스 - 신규 아이디 추천](https://school.programmers.co.kr/learn/courses/30/lessons/72410) | [:heavy_check_mark:](2022-2023/Programmers_Level_1/2022-10-11-Level1_NewIDRecommand.cpp) |
| 2022.10.10 | [프로그래머스 - 신고 결과 받기](https://school.programmers.co.kr/learn/courses/30/lessons/92334) | [:heavy_check_mark:](2022-2023/Programmers_Level_1/2022-10-10-Level1_ReportResult.cpp) |
| 2022.10.08 | [프로그래머스 - 키패드 누르기](https://school.programmers.co.kr/learn/courses/30/lessons/67256) | [:heavy_check_mark:](2022-2023/Programmers_Level_1/2022-10-10-Level1_KeyPad.cpp) |

### Programmers / Level 2

| 날짜 | 문제 | 풀이 상태 / 코드 |
|---|---|---|
| 2023.02.23 | [프로그래머스 - 택배상자](https://school.programmers.co.kr/learn/courses/30/lessons/131704) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2023-02-27-Level2_Parcel.cpp) |
| 2023.02.21 | [프로그래머스 - 소수찾기](https://school.programmers.co.kr/learn/courses/30/lessons/42839) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2023-02-21-Level2_FindPrimeNum.cpp) |
| 2023.02.14 | [프로그래머스 - 메뉴 리뉴얼](https://school.programmers.co.kr/learn/courses/30/lessons/72411) | [:pencil:](2022-2023/Programmers_Level_2/2023-02-14-Level2_MenuRenewal.cpp) |
| 2023.02.09 | [프로그래머스 - 가장 큰 수](https://school.programmers.co.kr/learn/courses/30/lessons/42746) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2023-02-09-Level2_TheBiggestNum.cpp) |
| 2023.02.09 | [프로그래머스 - 멀쩡한 사각형](https://school.programmers.co.kr/learn/courses/30/lessons/62048) | [:pencil:](2022-2023/Programmers_Level_2/2023-03-07-Level2_Sqare.cpp) |
| 2022.11.11 | [프로그래머스 - 연속 부분 수열 합의 개수](https://school.programmers.co.kr/learn/courses/30/lessons/131701) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-11-Level2_SumSubsequences.cpp) |
| 2022.11.11 | [프로그래머스 - 2개 이하로 다른 비트](https://school.programmers.co.kr/learn/courses/30/lessons/77885) | :question: |
| 2022.11.10 | [프로그래머스 - [3차]파일명 정렬](https://school.programmers.co.kr/learn/courses/30/lessons/17686) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-10-Level2_ThirdFileName.cpp) |
| 2022.11.10 | [프로그래머스 - 모음사전](https://school.programmers.co.kr/learn/courses/30/lessons/84512) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-10-Level2_VowelDic.cpp) |
| 2022.11.09 | [프로그래머스 - [3차]n진수 게임](https://school.programmers.co.kr/learn/courses/30/lessons/17687) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-09-Level2_ThirdnGame.cpp) |
| 2022.11.08 | [프로그래머스 - [3차]압축](https://school.programmers.co.kr/learn/courses/30/lessons/17684) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-08-Level2_ThirdCompressed.cpp) |
| 2022.11.07 | [프로그래머스 - K진수에서 소수 개수 구하기](https://school.programmers.co.kr/learn/courses/30/lessons/92335) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-07-Level2_kCount.cpp) |
| 2022.11.07 | [프로그래머스 - 삼각 달팽이](https://school.programmers.co.kr/learn/courses/30/lessons/68645) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-07-Level2_Triangle.cpp) |
| 2022.11.05 | [프로그래머스 - 더 맵게](https://school.programmers.co.kr/learn/courses/30/lessons/42626) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-05-Level2_MoreSpicy.cpp) |
| 2022.11.05 | [프로그래머스 - 땅따먹기](https://school.programmers.co.kr/learn/courses/30/lessons/12913) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-05-Hopscotch.cpp) |
| 2022.11.04 | [프로그래머스 - 주차 요금 계산](https://school.programmers.co.kr/learn/courses/30/lessons/92341) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-04-Level2_ParkingFee.cpp) |
| 2022.11.03 | [프로그래머스 - 전화번호 목록](https://school.programmers.co.kr/learn/courses/30/lessons/42577) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-03-Level2_PhoneNumberList.cpp) |
| 2022.11.03 | [프로그래머스 - 방문 길이](https://school.programmers.co.kr/learn/courses/30/lessons/49994) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-03-Level2_LengthOfVisit.cpp) |
| 2022.11.02 | [프로그래머스 - 오픈채팅방](https://school.programmers.co.kr/learn/courses/30/lessons/42888) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-02-Level2_OpenChat.cpp) |
| 2022.11.01 | [프로그래머스 - [1차]뉴스 클러스터링](https://school.programmers.co.kr/learn/courses/30/lessons/17677) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-01-Level2_FirstNews.cpp) |
| 2022.11.01 | [프로그래머스 - 2Xn 타일링](https://school.programmers.co.kr/learn/courses/30/lessons/12900) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-11-01-Level2_2xnTiling.cpp) |
| 2022.10.31 | [프로그래머스 - 기능개발](https://school.programmers.co.kr/learn/courses/30/lessons/42586) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-31-Level2_DevFunc.cpp) |
| 2022.10.31 | [프로그래머스 - 프린터](https://school.programmers.co.kr/learn/courses/30/lessons/42587) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-31-Level2_Print.cpp) |
| 2022.10.31 | [프로그래머스 - [1차] 프렌즈4블록](https://school.programmers.co.kr/learn/courses/30/lessons/17679) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-31-Level2_FirstFriendsBlock.cpp) |
| 2022.10.29 | [프로그래머스 - 튜플](https://school.programmers.co.kr/learn/courses/30/lessons/64065) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-29-Level2_Tuple.cpp) |
| 2022.10.29 | [프로그래머스 - n^2 배열 자르기](https://school.programmers.co.kr/learn/courses/30/lessons/87390) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-29-Level2_N2ArrayCut.cpp) |
| 2022.10.29 | [프로그래머스 - 타겟넘버](https://school.programmers.co.kr/learn/courses/30/lessons/43165) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-29-Level2_TargetNumber.cpp) |
| 2022.10.28 | [프로그래머스 - H-Index](https://school.programmers.co.kr/learn/courses/30/lessons/42747) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-28-Level2_H-Index.cpp) |
| 2022.10.28 | [프로그래머스 - 행렬의 곱셈](https://school.programmers.co.kr/learn/courses/30/lessons/12949) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-28-Level2_ProcessionX.cpp) |
| 2022.10.28 | [프로그래머스 - 괄호 회전하기](https://school.programmers.co.kr/learn/courses/30/lessons/76502) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-28-Level2_ParenthesisRot.cpp) |
| 2022.10.27 | [프로그래머스 - 예상 대진표](https://school.programmers.co.kr/learn/courses/30/lessons/12985) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-27-Level2_LeagueSchedule.cpp) |
| 2022.10.27 | [프로그래머스 - 멀리 뛰기](https://school.programmers.co.kr/learn/courses/30/lessons/12914) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-27-Level2_LongJump.cpp) |
| 2022.10.27 | [프로그래머스 - [1차] 캐시](https://school.programmers.co.kr/learn/courses/30/lessons/17680) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-27-Level2_1Cache.cpp) |
| 2022.10.26 | [프로그래머스 - 짝지어 제거하기](https://school.programmers.co.kr/learn/courses/30/lessons/12973) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-26-Level2_DoubleDelete.cpp) |
| 2022.10.26 | [프로그래머스 - 구명보트](https://school.programmers.co.kr/learn/courses/30/lessons/42885) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-26-Level2_Boat.cpp) |
| 2022.10.26 | [프로그래머스 - N개의 최소공배수](https://school.programmers.co.kr/learn/courses/30/lessons/12953) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-26-Level2_LCM.cpp) |
| 2022.10.25 | [프로그래머스 - 최솟값 만들기](https://school.programmers.co.kr/learn/courses/30/lessons/12941) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-25-Level2_Minimum.cpp) |
| 2022.10.25 | [프로그래머스 - 숫자의 표현](https://school.programmers.co.kr/learn/courses/30/lessons/12924) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-25-Level2_NumExpression.cpp) |
| 2022.10.25 | [프로그래머스 - 피보나치 수](https://school.programmers.co.kr/learn/courses/30/lessons/12945) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-25-Level2_Fibonacci.cpp) |
| 2022.10.25 | [프로그래머스 - 다음 큰 숫자](https://school.programmers.co.kr/learn/courses/30/lessons/12911) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-25-Level2_NextBigNum.cpp) |
| 2022.10.24 | [프로그래머스 - 최댓값과 최솟값](https://school.programmers.co.kr/learn/courses/30/lessons/12939) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-24-Level2_MaxMin.cpp) |
| 2022.10.24 | [프로그래머스 - JadenCase 문자열 만들기](https://school.programmers.co.kr/learn/courses/30/lessons/12951) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-24-Level2_JadenCase.cpp) |
| 2022.10.24 | [프로그래머스 - 올바른 괄호](https://school.programmers.co.kr/learn/courses/30/lessons/12909) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-24-Level2_RightParenthesis.cpp) |
| 2022.10.24 | [프로그래머스 - 이진 변환 반복하기](https://school.programmers.co.kr/learn/courses/30/lessons/70129) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-24-Level2_BinaryConvertion.cpp) |
| 2022.10.22 | [프로그래머스 - 다리를 지나는 트럭](https://school.programmers.co.kr/learn/courses/30/lessons/42583) | [:pencil:](2022-2023/Programmers_Level_2/2022-10-21-Level2_Truck.cpp) |
| 2022.10.21 | [프로그래머스 - 피로도](https://school.programmers.co.kr/learn/courses/30/lessons/87946) | [:pencil:](2022-2023/Programmers_Level_2/2022-10-21-Level2_Fatigue.cpp) |
| 2022.10.20 | [프로그래머스 - 영어 끝말잇기](https://school.programmers.co.kr/learn/courses/30/lessons/12981) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-20-Level2_EnglishWordRelay.cpp) |
| 2022.10.19 | [프로그래머스 - 위장](https://school.programmers.co.kr/learn/courses/30/lessons/42578) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-19-Level2_Camouflage.cpp) |
| 2022.10.19 | [프로그래머스 - 3 X n 타일링](https://school.programmers.co.kr/learn/courses/30/lessons/12902) | [:pencil:](2022-2023/Programmers_Level_2/2022-10-19-Level2_3XnTiling.cpp) |
| 2022.10.18 | [프로그래머스 - 게임 맵 최단거리](https://school.programmers.co.kr/learn/courses/30/lessons/1844) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-18-Level2_ShortestDist.cpp) |
| 2022.10.15 | [프로그래머스 - 점프와순간이동](https://school.programmers.co.kr/learn/courses/30/lessons/12980) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-15-Level2_JumpAndTeleportation.cpp) |
| 2022.10.13 | [프로그래머스 - 주식가격](https://school.programmers.co.kr/learn/courses/30/lessons/42584) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-13-Level2_StockPrice.cpp) |
| 2022.10.12 | [프로그래머스 - 카펫](https://school.programmers.co.kr/learn/courses/30/lessons/42842) | [:heavy_check_mark:](2022-2023/Programmers_Level_2/2022-10-12-Level2_Carpet.cpp) |

### BAEKJOON / 그리디

| 날짜 | 문제 | 풀이 상태 / 코드 |
|---|---|---|
| 2023.04.09 | [팰린드롬 만들기](https://www.acmicpc.net/problem/1213) | [:heavy_check_mark:](2022-2023/Greedy/2023-04-09-Palindrome.cpp) |
| 2023.04.04 | [저울](https://www.acmicpc.net/problem/2437) | :heavy_multiplication_x: |
| 2023.04.02 | [단어 수학](https://www.acmicpc.net/problem/1339) | [:pencil:](2022-2023/Greedy/2023-04-03-WordMath.cpp) |
| 2023.03.30 | [주식](https://www.acmicpc.net/problem/11501) | [:heavy_check_mark:](2022-2023/Greedy/2023-04-01-Stock.cpp) |
| 2023.03.23 | [거스름돈](https://www.acmicpc.net/problem/5585) | [:heavy_check_mark:](2022-2023/Greedy/2023-03-23-Coin.cpp) |
| 2023.03.23 | [게임을 만든 동준이](https://www.acmicpc.net/problem/2847) | [:heavy_check_mark:](2022-2023/Greedy/2023-03-23-GameDongJun.cpp) |
| 2023.03.21 | [회의실 배정](https://www.acmicpc.net/problem/1931) | [:heavy_check_mark:](2022-2023/Greedy/2023-03-21-MeetingRoom.cpp) |
| 2023.03.18 | [병든 나이트](https://www.acmicpc.net/problem/1783) | [:heavy_check_mark:](2022-2023/Greedy/2023-03-18-SickNight.cpp) |
| 2023.03.16 | [신입 사원](https://www.acmicpc.net/problem/1946) | [:heavy_check_mark:](2022-2023/Greedy/2023-03-16-NewGuy.cpp) |
| 2023.03.14 | [수 묶기](https://www.acmicpc.net/problem/1744) | [:heavy_check_mark:](2022-2023/Greedy/2023-03-14-NumberBinding.cpp) |
| 2023.03.11 | [카드 정렬하기](https://www.acmicpc.net/problem/1715) | [:heavy_check_mark:](2022-2023/Greedy/2023-03-13-CardSort.cpp) |
| 2023.03.09 | [잃어버린 괄호](https://www.acmicpc.net/problem/1541) | [:heavy_check_mark:](2022-2023/Greedy/2023-03-09-LostBracket.cpp) |
| 2023.03.07 | [설탕 배달](https://www.acmicpc.net/problem/2839) | [:heavy_check_mark:](2022-2023/Greedy/2023-03-07-SugarDelivery.cpp) |

### BAEKJOON / 그래프 탐색

| 날짜 | 문제 | 풀이 상태 / 코드 |
|---|---|---|
| 2023.06.01 | [연구소](https://www.acmicpc.net/problem/14502) | :heavy_multiplication_x: |
| 2023.05.30 | [토마토](https://www.acmicpc.net/problem/7576) | [:heavy_check_mark:](2022-2023/GraphSearch/2023-05-30-7576_Tomato.cpp) |
| 2023.05.27 | [보물섬](https://www.acmicpc.net/problem/2589) | [:heavy_check_mark:](2022-2023/GraphSearch/2023-05-27-2589_Island.cpp) |
| 2023.05.24 | [최소비용 구하기](https://www.acmicpc.net/problem/1916) | [:heavy_multiplication_x:] |
| 2023.05.17 | [영역 구하기](https://www.acmicpc.net/problem/2583) | [:heavy_check_mark:](2022-2023/GraphSearch/2023-05-24-2583_Area.cpp) |
| 2023.04.27 | [효율적인 해킹](https://www.acmicpc.net/problem/1325) | [:heavy_check_mark:](2022-2023/GraphSearch/2023-04-28-1325_Hacking.cpp) |
| 2023.04.25 | [나이트의 이동](https://www.acmicpc.net/problem/7562) | [:heavy_check_mark:](2022-2023/GraphSearch/2023-04-25-7562_NightMoving.cpp) |
| 2023.04.22 | [그림](https://www.acmicpc.net/problem/1926) | [:heavy_check_mark:](2022-2023/GraphSearch/2023-04-22-1926_Picture.cpp) |
| 2023.04.20 | [안전영역](https://www.acmicpc.net/problem/2468) | [:heavy_check_mark:](2022-2023/GraphSearch/2023-04-20-2468_SafeArea.cpp) |
| 2023.04.18 | [섬의 개수](https://www.acmicpc.net/problem/4963) | [:heavy_check_mark:](2022-2023/GraphSearch/2023-04-18-4963_Island.cpp) |
| 2023.04.15 | [연결요소의 개수](https://www.acmicpc.net/problem/11724) | [:heavy_check_mark:](2022-2023/GraphSearch/2023-04-15-11724_Link.cpp) |
| 2023.04.13 | [바이러스](https://www.acmicpc.net/problem/2606) | [:heavy_check_mark:](2022-2023/GraphSearch/2023-04-13-2606_Virus.cpp) |
| 2023.04.11 | [BFS 와 DFS](https://www.acmicpc.net/problem/1260) | [:heavy_check_mark:](2022-2023/GraphSearch/2022-10-17-1260_BFS_DFS.cpp) |

### BAEKJOON / 다이나믹 프로그래밍

| 날짜 | 문제 | 풀이 상태 / 코드 |
|---|---|---|
| 2023.06.07 | [2xn 타일링](https://www.acmicpc.net/problem/11726) | :heavy_multiplication_x: |
| 2023.03.28 | [1로 만들기](https://www.acmicpc.net/problem/1463) | [:heavy_check_mark:](2022-2023/DynamicProgramming/2023-03-28-MakingOne.cpp) |
| 2022.10.18 | [설탕 배달](https://www.acmicpc.net/problem/2839) | [:heavy_check_mark:](2022-2023/DynamicProgramming/2022-10-18-2839_SugarDelivery.cpp) |

</details>

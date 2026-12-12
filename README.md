# Week 2 · 완전탐색 · 백트래킹

**2026.12.07 — 2026.12.13** · 중간 · 신규 목표 **24문제**

![월요일부터 일요일까지 주간 풀이 기록](Docs/Record.svg)

현재 선택과 복구할 상태를 구분하고 순열·조합에서 중복이 생기는 조건을 설명한다.

[Day 1](#day-1) · [Day 2](#day-2) · [Day 3](#day-3) · [Day 4](#day-4) · [Day 5](#day-5) · [Day 6](#day-6) · [Day 7](#day-7)　|　[예비 문제 50개](Extra.md)

## Code-Review

[Day 1 : 완전탐색](CodeReview/CodeReview-Day01.html)

[Day 2 : 순열 생성](CodeReview/CodeReview-Day02.html)

[Day 3 : 조합과 부분집합](CodeReview/CodeReview-Day03.html)

[Day 4 : 중복 선택과 중복 제거](CodeReview/CodeReview-Day04.html)

[Day 5 : 선택과 상태 복구](CodeReview/CodeReview-Day05.html)

[Day 6 : 가지치기](CodeReview/CodeReview-Day06.html)

[Day 6 보충 피드백 : 조합과 중복 제거](CodeReview/Feedback-Day06.html)

<a id="day-1"></a>

## Day 1 · 완전탐색

**12/07 월　·　✅ 완료　·　목표 4/4**

필수 **2/2** · 후보 **3/3** 해결 · 후보 목표 **2/2** 반영

| 상태 | 구분 | 플랫폼 | 문제 | 풀이 기록 |
|:---:|:---:|---|---|---|
| ✅ | 필수 | 백준 | [블랙잭](https://www.acmicpc.net/problem/2798) | [코드](Solutions/Day01/BOJ_2798.cpp) |
| ✅ | 필수 | 백준 | [분해합](https://www.acmicpc.net/problem/2231) | [코드](Solutions/Day01/BOJ_2231.cpp) |
| ✅ | 후보 | 프로그래머스 | [모의고사](https://school.programmers.co.kr/learn/courses/30/lessons/42840) | [코드](Solutions/Day01/PG_42840.cpp) |
| ✅ | 후보 | 프로그래머스 | [소수 찾기](https://school.programmers.co.kr/learn/courses/30/lessons/42839) | [코드](Solutions/Day01/PG_42839.cpp) |
| ✅ | 후보 | LeetCode | [Combinations](https://leetcode.com/problems/combinations/) | [코드](Solutions/Day01/LC_combinations.cpp) |

<a id="day-2"></a>

## Day 2 · 순열 생성

**12/08 화　·　✅ 완료　·　목표 4/4**

필수 **2/2** · 후보 **3/3** 해결 · 후보 목표 **2/2** 반영

| 상태 | 구분 | 플랫폼 | 문제 | 풀이 기록 |
|:---:|:---:|---|---|---|
| ✅ | 필수 | 백준 | [N과 M (1)](https://www.acmicpc.net/problem/15649) | [코드](Solutions/Day02/BOJ_15649.cpp) |
| ✅ | 필수 | LeetCode | [Permutations](https://leetcode.com/problems/permutations/) | [코드](Solutions/Day02/LC_permutations.cpp) |
| ✅ | 후보 | 백준 | [모든 순열](https://www.acmicpc.net/problem/10974) | [코드](Solutions/Day02/BOJ_10974.cpp) |
| ✅ | 후보 | 백준 | [N과 M (5)](https://www.acmicpc.net/problem/15654) | [코드](Solutions/Day02/BOJ_15654.cpp) |
| ✅ | 후보 | 백준 | [차이를 최대로](https://www.acmicpc.net/problem/10819) | [코드](Solutions/Day02/BOJ_10819.cpp) |

<a id="day-3"></a>

## Day 3 · 조합과 부분집합

**12/09 수　·　✅ 완료　·　목표 4/4**

필수 **2/2** · 후보 **3/3** 해결 · 후보 목표 **2/2** 반영

| 상태 | 구분 | 플랫폼 | 문제 | 풀이 기록 |
|:---:|:---:|---|---|---|
| ✅ | 필수 | 백준 | [N과 M (2)](https://www.acmicpc.net/problem/15650) | [코드](Solutions/Day03/BOJ_15650.cpp) |
| ✅ | 필수 | LeetCode | [Subsets](https://leetcode.com/problems/subsets/) | [코드](Solutions/Day03/LC_subsets.cpp) |
| ✅ | 후보 | 백준 | [로또](https://www.acmicpc.net/problem/6603) | [코드](Solutions/Day03/BOJ_6603.cpp) |
| ✅ | 후보 | 백준 | [부분수열의 합](https://www.acmicpc.net/problem/1182) | [코드](Solutions/Day03/BOJ_1182.cpp) |
| ✅ | 후보 | LeetCode | [Combination Sum Iii](https://leetcode.com/problems/combination-sum-iii/) | [코드](Solutions/Day03/LC_combination_sum_iii.cpp) |

<a id="day-4"></a>

## Day 4 · 중복 선택과 중복 제거

**12/10 목　·　✅ 완료　·　목표 4/4**

필수 **2/2** · 후보 **3/3** 해결 · 후보 목표 **2/2** 반영

| 상태 | 구분 | 플랫폼 | 문제 | 풀이 기록 |
|:---:|:---:|---|---|---|
| ✅ | 필수 | 백준 | [N과 M (4)](https://www.acmicpc.net/problem/15652) | [코드](Solutions/Day04/BOJ_15652.cpp) |
| ✅ | 필수 | 백준 | [N과 M (9)](https://www.acmicpc.net/problem/15663) | [코드](Solutions/Day04/BOJ_15663.cpp) |
| ✅ | 후보 | 백준 | [N과 M (3)](https://www.acmicpc.net/problem/15651) | [코드](Solutions/Day04/BOJ_15651.cpp) |
| ✅ | 후보 | LeetCode | [Permutations Ii](https://leetcode.com/problems/permutations-ii/) | [코드](Solutions/Day04/LC_permutations_ii.cpp) |
| ✅ | 후보 | LeetCode | [Subsets Ii](https://leetcode.com/problems/subsets-ii/) | [코드](Solutions/Day04/LC_subsets_ii.cpp) |

<a id="day-5"></a>

## Day 5 · 선택과 상태 복구

**12/11 금　·　✅ 완료　·　목표 4/4**

필수 **2/2** · 후보 **3/3** 해결 · 후보 목표 **2/2** 반영

| 상태 | 구분 | 플랫폼 | 문제 | 풀이 기록 |
|:---:|:---:|---|---|---|
| ✅ | 필수 | 백준 | [연산자 끼워넣기](https://www.acmicpc.net/problem/14888) | [코드](Solutions/Day05/BOJ_14888.cpp) |
| ✅ | 필수 | 프로그래머스 | [피로도](https://school.programmers.co.kr/learn/courses/30/lessons/87946) | [코드](Solutions/Day05/PG_87946.cpp) |
| ✅ | 후보 | 백준 | [암호 만들기](https://www.acmicpc.net/problem/1759) | [코드](Solutions/Day05/BOJ_1759.cpp) |
| ✅ | 후보 | LeetCode | [Letter Combinations Of A Phone Number](https://leetcode.com/problems/letter-combinations-of-a-phone-number/) | [코드](Solutions/Day05/LC_letter_combinations_of_a_phone_number.cpp) |
| ✅ | 후보 | 백준 | [도영이가 만든 맛있는 음식](https://www.acmicpc.net/problem/2961) | [코드](Solutions/Day05/BOJ_2961.cpp) |

<a id="day-6"></a>

## Day 6 · 가지치기

**12/12 토　·　✅ 완료　·　목표 4/4**

필수 **2/2** · 후보 **3/3** 해결 · 후보 목표 **2/2** 반영

| 상태 | 구분 | 플랫폼 | 문제 | 풀이 기록 |
|:---:|:---:|---|---|---|
| ✅ | 필수 | 백준 | [N-Queen](https://www.acmicpc.net/problem/9663) | [코드](Solutions/Day06/BOJ_9663.cpp) |
| ✅ | 필수 | LeetCode | [Generate Parentheses](https://leetcode.com/problems/generate-parentheses/) | [코드](Solutions/Day06/LC_generate_parentheses.cpp) |
| ✅ | 후보 | 백준 | [스타트와 링크](https://www.acmicpc.net/problem/14889) | [코드](Solutions/Day06/BOJ_14889.cpp) |
| ✅ | 후보 | 백준 | [부등호](https://www.acmicpc.net/problem/2529) | [코드](Solutions/Day06/BOJ_2529.cpp) |
| ✅ | 후보 | LeetCode | [Combination Sum](https://leetcode.com/problems/combination-sum/) | [코드](Solutions/Day06/LC_combination_sum.cpp) |

<a id="day-7"></a>

## Day 7 · 주간 복습

**12/13 일　·　⬜ 미완료　·　재풀이 0/6**

이번 주 핵심 4개와 어려웠던 2개를 기존 코드 없이 다시 풉니다.

- [ ] 핵심 · 백준 · [블랙잭](https://www.acmicpc.net/problem/2798)
- [ ] 핵심 · 백준 · [N과 M (2)](https://www.acmicpc.net/problem/15650)
- [ ] 핵심 · 백준 · [연산자 끼워넣기](https://www.acmicpc.net/problem/14888)
- [ ] 핵심 · LeetCode · [Generate Parentheses](https://leetcode.com/problems/generate-parentheses/)
- [ ] 힌트를 보거나 실패했던 문제 한 개 재풀이
- [ ] 앞의 다섯 개와 겹치지 않는 어려웠던 문제 한 개 재풀이

# Week 3 · 구간 연산 · 이분탐색 · 그리디

**2026.12.14 — 2026.12.20** · 중간 · 신규 목표 **24문제**

![월요일부터 일요일까지 주간 풀이 기록](Docs/Record.svg)

구간의 합, 포인터 이동, 단조 조건을 구별하고 그리디가 성립하는 이유를 반례로 점검한다.

[Day 1](#day-1) · [Day 2](#day-2) · [Day 3](#day-3) · [Day 4](#day-4) · [Day 5](#day-5) · [Day 6](#day-6) · [Day 7](#day-7)　|　[예비 문제 50개](Extra.md)

<a id="day-1"></a>

## Day 1 · 누적합

**12/14 월　·　✅ 완료　·　목표 4/4**

필수 **2/2** · 후보 **3/3** 해결 · 후보 목표 **2/2** 반영

| 상태 | 구분 | 플랫폼 | 문제 | 풀이 기록 |
|:---:|:---:|---|---|---|
| ✅ | 필수 | 백준 | [구간 합 구하기 4](https://www.acmicpc.net/problem/11659) | [코드](Solutions/Day01/BOJ_11659.cpp) |
| ✅ | 필수 | 백준 | [구간 합 구하기 5](https://www.acmicpc.net/problem/11660) | [코드](Solutions/Day01/BOJ_11660.cpp) |
| ✅ | 후보 | LeetCode | [Range Sum Query - Immutable](https://leetcode.com/problems/range-sum-query-immutable/) | [코드](Solutions/Day01/LC_range_sum_query_immutable.cpp) |
| ✅ | 후보 | LeetCode | [Range Sum Query 2D - Immutable](https://leetcode.com/problems/range-sum-query-2d-immutable/) | [코드](Solutions/Day01/LC_range_sum_query_2d_immutable.cpp) |
| ✅ | 후보 | 백준 | [나머지 합](https://www.acmicpc.net/problem/10986) | [코드](Solutions/Day01/BOJ_10986.cpp) |

<a id="day-2"></a>

## Day 2 · 연속 구간

**12/15 화　·　✅ 완료　·　목표 4/4**

필수 **2/2** · 후보 **3/3** 해결 · 후보 목표 **2/2** 반영

| 상태 | 구분 | 플랫폼 | 문제 | 풀이 기록 |
|:---:|:---:|---|---|---|
| ✅ | 필수 | 백준 | [수들의 합 2](https://www.acmicpc.net/problem/2003) | [코드](Solutions/Day02/BOJ_2003.cpp) |
| ✅ | 필수 | 백준 | [부분합](https://www.acmicpc.net/problem/1806) | [코드](Solutions/Day02/BOJ_1806.cpp) |
| ✅ | 후보 | LeetCode | [Minimum Size Subarray Sum](https://leetcode.com/problems/minimum-size-subarray-sum/) | [코드](Solutions/Day02/LC_minimum_size_subarray_sum.cpp) |
| ✅ | 후보 | 백준 | [수열](https://www.acmicpc.net/problem/2559) | [코드](Solutions/Day02/BOJ_2559.cpp) |
| ✅ | 후보 | 백준 | [DNA 비밀번호](https://www.acmicpc.net/problem/12891) | [코드](Solutions/Day02/BOJ_12891.cpp) |

<a id="day-3"></a>

## Day 3 · 정렬과 양끝 포인터

**12/16 수　·　✅ 완료　·　목표 4/4**

필수 **2/2** · 후보 **3/3** 해결 · 후보 목표 **2/2** 반영

| 상태 | 구분 | 플랫폼 | 문제 | 풀이 기록 |
|:---:|:---:|---|---|---|
| ✅ | 필수 | 백준 | [두 용액](https://www.acmicpc.net/problem/2470) | [코드](Solutions/Day03/BOJ_2470.cpp) |
| ✅ | 필수 | LeetCode | [3sum](https://leetcode.com/problems/3sum/) | [코드](Solutions/Day03/LC_3sum.cpp) |
| ✅ | 후보 | LeetCode | [Two Sum Ii Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) | [코드](Solutions/Day03/LC_two_sum_ii_input_array_is_sorted.cpp) |
| ✅ | 후보 | 백준 | [세 용액](https://www.acmicpc.net/problem/2473) | [코드](Solutions/Day03/BOJ_2473.cpp) |
| ✅ | 후보 | LeetCode | [Valid Triangle Number](https://leetcode.com/problems/valid-triangle-number/) | [코드](Solutions/Day03/LC_valid_triangle_number.cpp) |

<a id="day-4"></a>

## Day 4 · 이분탐색 경계

**12/17 목　·　✅ 완료　·　목표 4/4**

필수 **2/2** · 후보 **3/3** 해결 · 후보 목표 **2/2** 반영

| 상태 | 구분 | 플랫폼 | 문제 | 풀이 기록 |
|:---:|:---:|---|---|---|
| ✅ | 필수 | 백준 | [수 찾기](https://www.acmicpc.net/problem/1920) | [코드](Solutions/Day04/BOJ_1920.cpp) |
| ✅ | 필수 | 백준 | [숫자 카드 2](https://www.acmicpc.net/problem/10816) | [코드](Solutions/Day04/BOJ_10816.cpp) |
| ✅ | 후보 | LeetCode | [Binary Search](https://leetcode.com/problems/binary-search/) | [코드](Solutions/Day04/LC_binary_search.cpp) |
| ✅ | 후보 | LeetCode | [Search Insert Position](https://leetcode.com/problems/search-insert-position/) | [코드](Solutions/Day04/LC_search_insert_position.cpp) |
| ✅ | 후보 | LeetCode | [Find First And Last Position Of Element In Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/) | [코드](Solutions/Day04/LC_find_first_and_last_position_of_element_in_sorted_array.cpp) |

<a id="day-5"></a>

## Day 5 · 매개변수 탐색

**12/18 금　·　✅ 완료　·　목표 4/4**

필수 **2/2** · 후보 **3/3** 해결 · 후보 목표 **2/2** 반영

| 상태 | 구분 | 플랫폼 | 문제 | 풀이 기록 |
|:---:|:---:|---|---|---|
| ✅ | 필수 | 백준 | [나무 자르기](https://www.acmicpc.net/problem/2805) | [코드](Solutions/Day05/BOJ_2805.cpp) |
| ✅ | 필수 | 프로그래머스 | [입국심사](https://school.programmers.co.kr/learn/courses/30/lessons/43238) | [코드](Solutions/Day05/PG_43238.cpp) |
| ✅ | 후보 | 백준 | [랜선 자르기](https://www.acmicpc.net/problem/1654) | [코드](Solutions/Day05/BOJ_1654.cpp) |
| ✅ | 후보 | 백준 | [공유기 설치](https://www.acmicpc.net/problem/2110) | [코드](Solutions/Day05/BOJ_2110.cpp) |
| ✅ | 후보 | LeetCode | [Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/) | [코드](Solutions/Day05/LC_koko_eating_bananas.cpp) |

<a id="day-6"></a>

## Day 6 · 그리디 선택

**12/19 토　·　✅ 완료　·　목표 4/4**

필수 **2/2** · 후보 **3/3** 해결 · 후보 목표 **2/2** 반영

| 상태 | 구분 | 플랫폼 | 문제 | 풀이 기록 |
|:---:|:---:|---|---|---|
| ✅ | 필수 | 백준 | [회의실 배정](https://www.acmicpc.net/problem/1931) | [코드](Solutions/Day06/BOJ_1931.cpp) |
| ✅ | 필수 | 프로그래머스 | [구명보트](https://school.programmers.co.kr/learn/courses/30/lessons/42885) | [코드](Solutions/Day06/PG_42885.cpp) |
| ✅ | 후보 | 백준 | [동전 0](https://www.acmicpc.net/problem/11047) | [코드](Solutions/Day06/BOJ_11047.cpp) |
| ✅ | 후보 | 백준 | [로프](https://www.acmicpc.net/problem/2217) | [코드](Solutions/Day06/BOJ_2217.cpp) |
| ✅ | 후보 | LeetCode | [Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/) | [코드](Solutions/Day06/LC_non_overlapping_intervals.cpp) |

<a id="day-7"></a>

## Day 7 · 주간 복습

**12/20 일　·　⬜ 미완료　·　재풀이 4/6**

이번 주 핵심 4개와 어려웠던 2개를 기존 코드 없이 다시 풉니다.

- [x] 핵심 · 백준 · [구간 합 구하기 4](https://www.acmicpc.net/problem/11659)
- [x] 핵심 · 백준 · [두 용액](https://www.acmicpc.net/problem/2470)
- [x] 핵심 · 백준 · [나무 자르기](https://www.acmicpc.net/problem/2805)
- [x] 핵심 · 프로그래머스 · [구명보트](https://school.programmers.co.kr/learn/courses/30/lessons/42885)
- [ ] 힌트를 보거나 실패했던 문제 한 개 재풀이
- [ ] 앞의 다섯 개와 겹치지 않는 어려웠던 문제 한 개 재풀이

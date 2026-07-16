# HackerRank 6-Star Badge Challenge 🏆

![Problems Solved](https://img.shields.io/badge/Problems%20Solved-2%2F100-blue)
![Days](https://img.shields.io/badge/Days-1%2F30-orange)
![Language](https://img.shields.io/badge/Language-C%2B%2B17-00599C?logo=c%2B%2B)
![Status](https://img.shields.io/badge/Status-In%20Progress-yellow)
![License](https://img.shields.io/badge/License-MIT-green)

A structured, day-by-day log of my journey to solve **100 HackerRank problems in 30 days**
in pursuit of the **6-Star Badge**. Every solution here includes the problem link, my
approach, complexity analysis, and edge cases considered — written to be readable by
beginners and reviewable by experienced engineers alike.

**Author:** Md. Ualiur Rahman Rahat
🔗 [GitHub](https://github.com/ualiurrahat) · [LinkedIn](https://linkedin.com/in/ualiurrahat)

---

## 📖 Table of Contents

- [About the Challenge](#-about-the-challenge)
- [Progress Tracker](#-progress-tracker)
- [Repository Structure](#-repository-structure)
- [Naming Convention](#-naming-convention)
- [Solution Format](#-solution-format)
- [Daily Log](#-daily-log)
- [How to Build & Run](#-how-to-build--run)
- [License](#-license)

---

## 🎯 About the Challenge

HackerRank's 6-Star badge in a given track requires consistently solving problems across
difficulty levels within that domain. This repo tracks a self-imposed **100 problems / 30
days** sprint toward that goal, with every solution documented well enough to serve as a
personal reference and a learning resource for others.

Problems are organized **by day**, matching the actual pace of the challenge. Each solution
is also tagged with its algorithmic **category** (Warm-up, Strings, DP, Graphs, etc.) inside
its day's table, so the work can still be browsed by topic when reviewing.

---

## 📊 Progress Tracker

| Metric                | Value   |
| --------------------- | ------- |
| Total Problems Solved | 4 / 100 |
| Days Elapsed          | 1 / 30  |
| Current Streak        | 1 day   |
| Last Updated          | Day 01  |

---

## 🗂 Repository Structure

```
hackerrank-6-star-badge-challenge/
├── README.md                          # You are here
├── LICENSE
├── .templates/                        # Templates used to generate new entries
│   ├── SOLUTION_TEMPLATE.cpp
│   └── DAY_README_TEMPLATE.md
└── solutions/
    ├── day-01/
    │   ├── README.md                  # Index for this day's problems
    │   ├── 01_solveMeFirst.cpp
    │   └── 02_simpleArraySum.cpp
        └── 03_compareTheTriplets.cpp
        └── 04_aVeryBigSum.cpp

    ├── day-02/
    ├── day-03/
    ├── ...
    └── day-30/
```

Each day folder is numbered for a consistent, predictable sort order in any file explorer
or IDE, and contains its own `README.md` acting as a local index for that day's problems.

---

## 🏷 Naming Convention

Files are named as:

```
<sequence>_<problemNameInCamelCase>.cpp
```

- `<sequence>` — two-digit, zero-padded, **restarts each day** (e.g. `01`, `02`, `03` within
  `day-01/`, independently from `day-02/`).
- `<problemNameInCamelCase>` — short camelCase version of the problem title
  (e.g. `01_solveMeFirst.cpp`, `02_simpleArraySum.cpp`).

This keeps filenames short, sortable, and immediately identifiable.

---

## 📝 Solution Format

Every `.cpp` file follows the same documented structure (see
[`.templates/SOLUTION_TEMPLATE.cpp`](./.templates/SOLUTION_TEMPLATE.cpp)):

1. **Header comment** — problem name, HackerRank link, category, difficulty.
2. **Problem statement** — concise, beginner-readable restatement.
3. **Approach summary** — the core idea, and how brute/better/optimal (when there's a real
   trade-off worth showing) differ.
4. **Edge cases considered** — explicitly listed.
5. **Doxygen-documented functions** — separate functions per approach only when more than
   one is genuinely worth showing; trivial O(1)/O(n)-optimal problems get a single function.
6. **Time & space complexity** — stated and explained at the end of each function.
7. **`main()`** — with simple test cases and expected output noted in comments.

Coding conventions: only necessary headers (no `<bits/stdc++.h>`), camelCase naming, and
(for two-pointer techniques) `first`/`second` as pointer variable names.

---

## 📅 Daily Log

| Day    | Problems | Categories Covered | Link                                      |
| ------ | -------- | ------------------ | ----------------------------------------- |
| Day 01 | 2        | Warm-up            | [`day-01/`](./solutions/day-01/README.md) |
| Day 02 | —        | —                  | [`day-02/`](./solutions/day-02/README.md) |
| Day 03 | —        | —                  | [`day-03/`](./solutions/day-03/README.md) |
| ...    |          |                    |                                           |
| Day 30 | —        | —                  | [`day-30/`](./solutions/day-30/README.md) |

_(Table updates as each day's problems are added — see each day's own README for the
per-problem breakdown with links, category, and difficulty.)_

---

## ⚙️ How to Build & Run

Each solution is a self-contained single file:

```bash
g++ -std=c++17 -O2 -o solution solutions/day-01/01_solveMeFirst.cpp
./solution
```

---

## 📄 License

This repository is licensed under the [MIT License](./LICENSE) — feel free to reference or
learn from any solution here.

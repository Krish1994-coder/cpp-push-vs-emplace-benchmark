# C++ push_back vs emplace_back Benchmark

##  Overview
This project benchmarks the performance difference between `push_back()` and `emplace_back()` in `std::vector<std::string>` across C++11 and C++23.

##  Common Belief
> "Always use emplace_back() because it's faster."

This project tests whether that assumption is always true.

---

##  Benchmark Setup

- Container: `std::vector<std::string>`
- Operations:
  - push_back (lvalue string)
  - emplace_back (lvalue string)
  - push_back (temporary string)
  - emplace_back (temporary string)
- Standards tested:
  - C++11
  - C++23

---

##  Results

![Benchmark Results](results/benchmark_chart.png)

### Key Observations

### C++11
- `push_back` is faster than `emplace_back` in multiple cases
- `emplace_back` introduces overhead when copying lvalues

### C++23
- Performance differences are minimal
- Compiler optimizations reduce overhead significantly

---

##  Key Takeaways

- `emplace_back()` is **not always faster**
- `push_back()` can outperform `emplace_back()` in C++11
- In modern C++ (C++23), both perform almost equally
- Performance depends on:
  - Small String Optimization (SSO)
  - Move semantics
  - Compiler optimizations

---

## Important Insight

When inserting lvalues:
```cpp
std::string s = "hello";
v.emplace_back(s); // behaves like push_back(s)

## Build
g++ -std=c++11 src/benchmark.cpp -o bench11
./bench11

g++ -std=c++23 src/benchmark.cpp -o bench23
./bench23

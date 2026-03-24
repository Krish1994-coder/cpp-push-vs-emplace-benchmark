#include <iostream>
#include <vector>
#include <string>
#include <chrono>

void benchmark_push_back_lvalue() {
    std::vector<std::string> v;
    std::string s = "hello";

    auto start = std::chrono::high_resolution_clock::now();
    for (int i = 0; i < 100000; ++i) {
        v.push_back(s);
    }
    auto end = std::chrono::high_resolution_clock::now();

    std::cout << "push_back lvalue: "
              << std::chrono::duration<double, std::nano>(end - start).count()
              << " ns\n";
}

void benchmark_emplace_back_lvalue() {
    std::vector<std::string> v;
    std::string s = "hello";

    auto start = std::chrono::high_resolution_clock::now();
    for (int i = 0; i < 100000; ++i) {
        v.emplace_back(s);
    }
    auto end = std::chrono::high_resolution_clock::now();

    std::cout << "emplace_back lvalue: "
              << std::chrono::duration<double, std::nano>(end - start).count()
              << " ns\n";
}

int main() {
    benchmark_push_back_lvalue();
    benchmark_emplace_back_lvalue();
}

#include "solution.hpp"
#include <iostream>

int main() {
    using namespace practice;
    RandomizedCollection c; c.insert(5); c.insert(5); c.remove(5);
    std::mt19937 rng(5); std::cout << c.sample(rng) << '\n';
}

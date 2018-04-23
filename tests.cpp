#include "solution.hpp"
#include <cassert>

int main() {
    using namespace practice;
    RandomizedCollection c; std::mt19937 rng(5);
    assert(c.insert(1) && c.insert(2) && !c.insert(1));
    assert(c.remove(2) && c.remove(1) && c.sample(rng)==1);
    assert(c.remove(1) && !c.remove(1));
}

#pragma once

#include <random>
#include <stdexcept>
#include <unordered_map>
#include <vector>

namespace practice {

class RandomizedCollection {
    struct Slot { int value; std::size_t position; };
    std::vector<Slot> slots;
    std::unordered_map<int,std::vector<std::size_t>> indices;
public:
    bool insert(int value) {
        auto& group=indices[value];
        bool first=group.empty();
        slots.push_back({value,group.size()}); group.push_back(slots.size()-1);
        return first;
    }
    bool remove(int value) {
        auto it=indices.find(value); if (it==indices.end()) return false;
        auto& group=it->second;
        auto hole=group.back(); group.pop_back();
        if (hole!=slots.size()-1) {
            auto moved=slots.back();
            slots[hole]=moved;
            indices.at(moved.value)[moved.position]=hole;
        }
        slots.pop_back();
        if (group.empty()) indices.erase(it);
        return true;
    }
    int sample(std::mt19937& rng) const {
        if (slots.empty()) throw std::out_of_range("Empty collection");
        return slots[std::uniform_int_distribution<std::size_t>(0,slots.size()-1)(rng)].value;
    }
};

} // namespace practice

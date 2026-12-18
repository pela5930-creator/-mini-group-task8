#include <iostream>
#include <map>
#include <set>
#include <unordered_set>
#include <vector>
#include <sstream>
#include <string>
#include <algorithm>
#define NOMINMAX
#include <windows.h>

void task1_inventory() {
    std::map<std::string, int> inventory = { { "Яблоки", 10 },{ "Груши", 5 },{ "Бананы", 0 } };
    inventory["Яблоки"] += 5;
    inventory["Бананы"] = 12;
    inventory.erase("Груши");
    std::cout << "Текущий инвентарь:\n";
    for (const auto& [item, count] : inventory)
        std::cout << "- " << item << ": " << count << " шт.\n";
}

void task2_common_words() {
    std::string text1 = "яблоко банан апельсин киви";
    std::string text2 = "банан киви виноград манго";
    std::unordered_set<std::string> set1, set2;
    std::stringstream ss1(text1), ss2(text2);
    std::string word;
    while (ss1 >> word) set1.insert(word);
    while (ss2 >> word) set2.insert(word);
    std::cout << "Общие слова: ";
    for (const auto& w : set1)
        if (set2.count(w)) std::cout << w << " ";
    std::cout << "\n";
}

std::vector<std::vector<int>> batch_generator(const std::vector<int>& data, size_t size) {
    std::vector<std::vector<int>> batches;
    for (size_t i = 0; i < data.size(); i += size) {
        std::vector<int> batch;
        for (size_t j = i; j < std::min(i + size, data.size()); ++j)
            batch.push_back(data[j]);
        batches.push_back(batch);
    }
    return batches;
}

void task3_batches() {
    std::vector<int> data = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    auto result = batch_generator(data, 3);
    for (size_t i = 0; i < result.size(); ++i) {
        std::cout << "Батч " << i + 1 << ": ";
        for (int v : result[i]) std::cout << v << " ";
        std::cout << "\n";
    }
}

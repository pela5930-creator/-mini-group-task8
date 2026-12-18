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

void task4_invert_dict() {
    std::map<std::string, int> original = { { "a", 1 },{ "b", 2 },{ "c", 2 } };
    std::map<int, std::vector<std::string>> inverted;
    for (const auto& [key, value] : original)
        inverted[value].push_back(key);
    std::cout << "Инвертированный словарь:\n";
    for (const auto& [value, keys] : inverted) {
        std::cout << value << " -> ";
        for (const auto& k : keys) std::cout << k << " ";
        std::cout << "\n";
    }
}

void task5_log_analysis() {
    std::vector<std::string> logs = {
        "192.168.1.1 200", "10.0.0.5 404", "192.168.1.1 200",
        "172.16.0.1 200", "10.0.0.5 200", "8.8.8.8 500"
    };
    std::set<std::string> unique_ips;
    std::map<std::string, int> status_200;
    for (const auto& line : logs) {
        std::string ip, status;
        std::stringstream ss(line);
        ss >> ip >> status;
        unique_ips.insert(ip);
        if (status == "200") status_200[ip]++;
    }
    std::cout << "Уникальные IP (" << unique_ips.size() << " шт.):\n";
    for (const auto& ip : unique_ips) std::cout << "- " << ip << "\n";
    std::cout << "\nУспешные запросы (200) по IP:\n";
    for (const auto& [ip, count] : status_200)
        std::cout << "- " << ip << ": " << count << " раз\n";
}

void task6_primes() {
    int N = 20;
    std::vector<int> primes;
    int num = 2;
    while (static_cast<int>(primes.size()) < N) {
        bool is_prime = true;
        for (int p : primes) {
            if (p * p > num) break;
            if (num % p == 0) { is_prime = false; break; }
        }
        if (is_prime) primes.push_back(num);
        num++;
    }
    std::cout << "Первые 20 простых чисел:\n";
    for (int p : primes) std::cout << p << " ";
    std::cout << "\n";
}

int main() {
    SetConsoleOutputCP(65001);
    std::cout << "========== Лабораторная работа №8 ==========\n";
    std::cout << "\n--- Задание 1: Инвентарь ---\n";
    task1_inventory();
    std::cout << "\n--- Задание 2: Общие слова ---\n";
    task2_common_words();
    std::cout << "\n--- Задание 3: Батчи ---\n";
    task3_batches();
    std::cout << "\n=== ПРОДВИНУТЫЙ УРОВЕНЬ ===\n";
    std::cout << "\n--- Задание 4: Инверсия словаря ---\n";
    task4_invert_dict();
    std::cout << "\n--- Задание 5: Анализ логов ---\n";
    task5_log_analysis();
    std::cout << "\n--- Задание 6: Простые числа ---\n";
    task6_primes();
    return 0;
}
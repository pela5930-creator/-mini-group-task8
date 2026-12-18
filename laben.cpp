#include <iostream>
#include <map>
#include <string>
#include <vector>

std::map<std::string, bool> tasks = {
    { "Buy groceries", true },
    { "Do lab work", false },
    { "Call a friend", true },
    { "Wash dishes", false },
    { "Read a book", true }
};

std::vector<std::string> get_pending_tasks(const std::map<std::string, bool>& tasks) {
    std::vector<std::string> pending;
    for (const auto& [name, done] : tasks)
        if (!done) pending.push_back(name);
    return pending;
}

void print_pending_tasks(const std::map<std::string, bool>& tasks) {
    std::cout << "Pending tasks:\n";
    for (const auto& task : get_pending_tasks(tasks))
        std::cout << "- " << task << "\n";
}

int main() {
    std::cout << "=== Task Manager ===\n";
    print_pending_tasks(tasks);
    std::cin.get();
    return 0;
}
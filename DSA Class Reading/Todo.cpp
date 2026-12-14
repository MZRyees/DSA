// Command-line to-do list. Tasks are saved to tasks.txt in the current directory.
// Build: g++ -std=c++17 -Wall -Wextra -o todo todo.cpp
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

namespace {

const char* const kFile = "tasks.txt";

std::vector<std::string> load() {
    std::vector<std::string> tasks;
    std::ifstream in(kFile);
    for (std::string line; std::getline(in, line);) {
        if (!line.empty()) tasks.push_back(line);
    }
    return tasks;
}

bool save(const std::vector<std::string>& tasks) {
    std::ofstream out(kFile);
    for (const auto& task : tasks) out << task << '\n';
    out.flush();
    return static_cast<bool>(out);
}

int usage() {
    std::cerr << "Usage: todo list | todo add <task> | todo done <number>\n";
    return 1;
}

}  // namespace

int main(int argc, char* argv[]) {
    if (argc < 2) return usage();

    const std::string command = argv[1];
    auto tasks = load();

    if (command == "list" && argc == 2) {
        for (std::size_t i = 0; i < tasks.size(); ++i) {
            std::cout << i + 1 << ". " << tasks[i] << '\n';
        }
        return 0;
    }

    if (command == "add" && argc > 2) {
        std::string task = argv[2];
        for (int i = 3; i < argc; ++i) task += std::string(" ") + argv[i];
        tasks.push_back(task);
    } else if (command == "done" && argc == 3) {
        std::size_t number = 0;
        try {
            number = std::stoul(argv[2]);
        } catch (const std::exception&) {
            return usage();
        }
        if (number == 0 || number > tasks.size()) {
            std::cerr << "No task with that number.\n";
            return 1;
        }
        tasks.erase(tasks.begin() + static_cast<std::ptrdiff_t>(number - 1));
    } else {
        return usage();
    }

    if (!save(tasks)) {
        std::cerr << "Could not write " << kFile << '\n';
        return 1;
    }
    return 0;
}
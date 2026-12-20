#include <iostream>
#include <list>
#include <string>

void print_jobs(const std::list<std::string>& jobs) {
    if (jobs.empty()) {
        std::cout << "EMPTY\n";
        return;
    }

    bool first = true;
    for (const auto& job : jobs) {
        if (!first) {
            std::cout << ' ';
        }
        std::cout << job;
        first = false;
    }
    std::cout << '\n';
}

int main() {
    int n = 0;
    std::cin >> n;

    std::list<std::string> jobs;
    for (int i = 0; i < n; i++) {
        std::string job;
        std::cin >> job;
        jobs.push_back(job);
    }

    std::string urgent;
    std::string cancel;
    std::cin >> urgent >> cancel;

    auto it = jobs.begin();
    ++it;
    jobs.insert(it, urgent);
    print_jobs(jobs);

    auto cur = jobs.begin();
    while (cur != jobs.end()) {
        if (*cur == cancel) {
            cur = jobs.erase(cur);
        } else {
            ++cur;
        }
    }
    print_jobs(jobs);

    if (!jobs.empty()) {
        std::string last = jobs.back();
        jobs.pop_back();
        jobs.push_front(last);
    }
    print_jobs(jobs);

    return 0;
}

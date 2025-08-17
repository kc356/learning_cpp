


#include <iostream>
#include <ostream>
#include <thread>
#include <vector>

int main() {

    auto lambda = [](const int x) {
        std::cout << "hello from thread with thread id: " << std::this_thread::get_id << std::endl;
        std::cout << "argument passed: " << x << std::endl;
    };

    std::vector<std::thread> threads;
    for (int i = 0; i < 10; i++) {
        threads.push_back(std::thread(lambda, i));
    }

    for (int i = 0; i < 10; i++) {
        threads[i].join();
    }

    std::cout << "hello from main thread!" << std::endl;


    return 0;

}

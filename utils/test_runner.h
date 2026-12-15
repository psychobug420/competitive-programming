#ifndef TEST_RUNNER_H
#define TEST_RUNNER_H

#include <cstdlib>
#include <fstream>
#include <iostream>
#include <string>

class TestRunner {
private:
    std::ifstream test_file;
    std::streambuf* original_cin = nullptr;
    
public:
    TestRunner() {
        std::string path = TEST_DATA_FILE;
        if (const char* workspace = std::getenv("BUILD_WORKSPACE_DIRECTORY")) {
            path = std::string(workspace) + "/" + path;
        }

        test_file.open(path);
        if (!test_file.is_open()) {
            return;
        }
        
        // A later sync_with_stdio(false) can replace cin's buffer on libstdc++.
        std::ios::sync_with_stdio(false);
        original_cin = std::cin.rdbuf();
        std::cin.rdbuf(test_file.rdbuf());
    }
    
    ~TestRunner() {
        if (test_file.is_open()) {
            std::cin.rdbuf(original_cin);
        }
    }
};

#define RUN_WITH_TESTS() \
    TestRunner __test_runner__;

#endif // TEST_RUNNER_H

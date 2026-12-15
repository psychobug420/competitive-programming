#include <bits/stdc++.h>

int main() {
    std::cin.tie(nullptr);
    std::ios::sync_with_stdio(false);

    size_t t{};
    std::cin >> t;

    std::vector<int64_t> vec{};
    vec.reserve(2e5);
    while (t--) {
        size_t n{};
        std::cin >> n;

        vec.clear();
        for (auto i{0u}; i < n; ++i) {
            int64_t temp{};
            std::cin >> temp;

            vec.emplace_back(temp);
        }

        std::sort(vec.begin(), vec.end());

        auto val{0ll};
        for(auto const& el : vec) {
            val += std::abs(el - vec[vec.size() / 2]);
        }
        std::cout 
            << val << ' '
            << std::abs(vec[0] - vec[vec.size() / 2]) + std::abs(vec[n - 1] - vec[vec.size() / 2])
            << std::endl;
    }
}

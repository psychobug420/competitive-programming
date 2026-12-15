#include <bits/stdc++.h>

constexpr long long mod = 1'000'000'007;

long long mod_pow(long long base, std::size_t exponent) {
  base %= mod;
  long long result = 1;

  while (exponent > 0) {
    if (exponent % 2 == 1) {
      result = result * base % mod;
    }
    base = base * base % mod;
    exponent /= 2;
  }

  return result;
}

int main() {
    std::cin.tie(nullptr);
    std::ios::sync_with_stdio(false);
    constexpr int32_t mod = 1e9+7;
    size_t t{};
    std::cin >> t;

    std::vector<int32_t> vec{};
    while (t--) {
        vec.clear();

        size_t n{};
        std::cin >> n;

        for (auto i{0u}; i < n; ++i) {
            int32_t temp;
            std::cin >> temp;
            vec.emplace_back(temp);
        }

        std::sort(vec.begin(), vec.end(), std::greater<>());

        auto res{1ull};
        for (auto i{0u}; i < n; ++i) {
            if (i != n - 1 && vec[i] == vec[i + 1]) {
                break;
            }

            res += mod_pow(vec[i] - 1, i + 1);
            res %= mod;
        }

        std::cout << res << std::endl;
    }
}

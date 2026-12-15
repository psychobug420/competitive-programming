#include <bits/stdc++.h>

#ifdef COMPETITIVE_DEBUG
#include "test_runner.h"
#endif

consteval std::array<uint64_t, 45> make_fib_table()
{
    std::array<uint64_t, 45> table{1, 1};
    for (std::size_t i = 2; i < table.size(); ++i)
    {
        table[i] = table[i - 1] + table[i - 2];
    }
    return table;
}

int main()
{
#ifdef COMPETITIVE_DEBUG
    RUN_WITH_TESTS()
#else
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
#endif

    constexpr auto a = make_fib_table();

    uint64_t n{};
    std::cin >> n; 

    std::cout << a[n - 1] * 2 << std::endl;

    return 0;
}

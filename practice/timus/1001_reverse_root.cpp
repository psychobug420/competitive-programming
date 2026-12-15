#include <bits/stdc++.h>

#ifdef COMPETITIVE_DEBUG
#include "test_runner.h"
#else
#define RUN_WITH_TESTS()
#endif

int main()
{
    RUN_WITH_TESTS()

    std::list<double> l{};

    std::string str{};
    while (std::getline(std::cin, str))
    {
        std::istringstream i_s(str);

        double x{};
        while (i_s >> x)
        {
            l.emplace_back(std::sqrt(x));
        }
    }

    std::cout << std::fixed << std::setprecision(4);
    for (const auto &el : l | std::ranges::views::reverse)
    {
        std::cout << el << std::endl;
    }

    return 0;
}

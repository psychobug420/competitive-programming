#include <bits/stdc++.h>

int main()
{
    std::cin.tie(nullptr);
    std::ios::sync_with_stdio(false);
    
    size_t t{};
    std::cin >> t;
    
    size_t n{};
    std::string s{};
    while(t--) {
        std::cin >> n;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        s.clear();
        std::getline(std::cin, s);
        
        std::unordered_map<char, std::vector<size_t>> map{};
        map.reserve('z' - 'a' + 1);
        for (auto i{0u}; i < n; ++i) {
            map[s[i]].push_back(i);
        }
        
        std::vector<std::pair<size_t, size_t>> unequal_pairs;
        unequal_pairs.reserve(n / 2);
        for (auto i{0u}; i < n / 2; ++i) {
            if (s[i] != s[n - 1 - i]) {
                unequal_pairs.emplace_back(i, n - 1 - i);
            }
        }
        
        const auto biggest_char = [&s](const auto& lhs, const auto& rhs) {
            return std::max(s[lhs.first], s[lhs.second]) > std::max(s[rhs.first], s[rhs.second]);
        };
        std::sort(unequal_pairs.begin(), unequal_pairs.end(), biggest_char);
        
        auto count{0u};
        for (const auto [left, right] : unequal_pairs) {
            auto max_char = std::max(s[left], s[right]);
            auto min_char = std::min(s[left], s[right]);
            
            for (char c = max_char; c > min_char; --c) {
                ++count;
                
                auto last = map.find(c);
                char new_char = c - 1;
                for (const auto el : last->second) {
                    s[el] = new_char;
                    map[new_char].push_back(el);
                }
                
                map.erase(last);
            }
        }
        
        std::cout << count << std::endl;
    }

    return 0;
}
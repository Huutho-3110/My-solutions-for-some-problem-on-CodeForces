#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <algorithm>

void solve()
{
    int t;
    std::cin >> t;
    while (t--)
    {
        int n;
        std::cin >> n;
        std::string s1, s2;
        std::cin >> s1 >> s2;
        std::sort(s1.begin(), s1.end());
        std::sort(s2.begin(), s2.end());
        if (s1 == s2)
        {
            std::cout << "YES\n";
        }
        else
            std::cout << "NO\n";
    }
}

int main()
{
    solve();
    return 0;
}
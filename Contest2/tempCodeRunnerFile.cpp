#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

void solve()
{
    int t;
    std::cin >> t;
    while (t--)
    {
        int n, a;
        std::cin >> n >> a;
        std::vector<int> num(n);
        for (int i = 0; i < n; i++)
        {
            std::cin >> num[i];
        }
        int pos;

        for (int i = 0; i < n; i++)
        {
            if (a == num[i])
            {
                pos = i;
                break;
            }
        }
        double k = (n - 1) / 2.0;
        if (pos >= k)
        {
            std::cout << a - 1 << std::endl;
        }
        else if (pos < k)
            std::cout << a + 1 << std::endl;
        if (a <= num[0])
            std::cout << a + 1 << std::endl;
        if (a >= num[n - 1])
            std::cout << a - 1 << std::endl;
        for (int i = 0; i < n; i++)
        {
            if (num[(n - 1) / 2] + i <= a && a <= num[((n - 1) / 2) + 1] + i)
            {
                std::cout << a - 1 << std::endl;
            }
            else if (num[((n - 1) / 2) - 1] - i <= a && a <= num[(n - 1) / 2] - i)
            {
                std::cout << a + 1 << std::endl;
            }
        }
    }
}
int main()
{
    solve();
    return 0;
}
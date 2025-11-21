#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
    int t;
    std::cin >> t;
    while (t--)
    {
        int n;
        std::cin >> n;
        std::vector<int> a(n);
        for (int i = 0; i < n; ++i)
        {
            std::cin >> a[i];
        }

        // Sort the array to get the target state 's'
        std::sort(a.begin(), a.end());

        bool can_win = true;

        // Check all pairs that Kalamaki controls
        // These are (a[1], a[2]), (a[3], a[4]), (a[5], a[6]), ...
        // (using 0-based indexing)
        for (int i = 1; i < n - 1; i += 2)
        {
            if (a[i] != a[i + 1])
            {
                can_win = false;
                break;
            }
        }

        if (can_win)
        {
            std::cout << "YES\n";
        }
        else
        {
            std::cout << "NO\n";
        }
    }
    return 0;
}
#include <bits/stdc++.h>

void solve()
{

    int t;
    std::cin >> t;
    while (t--)
    {
        int n, m;
        std::cin >> n >> m;

        std::vector<int> swo(n), mon(m), bonus(m);

        for (int i = 0; i < n; i++)
            std::cin >> swo[i];
        for (int i = 0; i < m; i++)
            std::cin >> mon[i];
        for (int i = 0; i < m; i++)
            std::cin >> bonus[i];

        // Sort kiếm tăng dần
        std::sort(swo.begin(), swo.end());

        // Gộp mon + bonus
        std::vector<std::pair<int, int>> arr(m);
        for (int i = 0; i < m; i++)
            arr[i] = {mon[i], bonus[i]};

        // Sort theo mon tăng dần
        std::sort(arr.begin(), arr.end(), [](const std::pair<int, int> &p1, const std::pair<int, int> &p2)
                  {
                      if (p1.first == p2.first)
                          return p1.second > p2.second; // bonus giảm dần khi mon bằng nhau
                      return p1.first < p2.first;       // mon tăng dần
                  });

        // Tách lại
        for (int i = 0; i < m; i++)
        {
            mon[i] = arr[i].first;
            bonus[i] = arr[i].second;
        }

        int cnt = 0;
        int j = 0;
        for (int i = 0; i < n; i++)
        {
            while (j < m && swo[i] >= mon[j])
            {
                cnt++;
                if (bonus[j] > 0)
                    swo[i] = std::max(swo[i], bonus[j]);
                j++;
            }
            if (j == m)
                break; // all monsters defeated
        }

        std::cout << cnt << "\n";
    }
}

// Solve 2 đúng vì: có bỏ kiếm cũ + nhận kiếm mới ; code cũ không có - code cũ chỉ sử dụng lại kiếm cũ khi so sánh với bonus -> sai

void solve2()
{

    int t;
    std::cin >> t;
    while (t--)
    {
        int n, m;
        std::cin >> n >> m;
        std::vector<int> a(n);
        std::vector<int> b(m), c(m);
        for (int &x : a)
            std::cin >> x;
        for (int &x : b)
            std::cin >> x;
        for (int &x : c)
            std::cin >> x;

        std::vector<std::pair<int, int>> monsters(m);
        for (int i = 0; i < m; i++)
            monsters[i] = {b[i], c[i]};
        std::sort(monsters.begin(), monsters.end());

        std::multiset<int> swords(a.begin(), a.end());
        int kills = 0;

        for (auto [hp, bonus] : monsters)
        {
            auto it = swords.lower_bound(hp); // tìm kiếm đủ mạnh
            if (it != swords.end())
            {
                int sword = *it;
                swords.erase(it); // dùng rồi biến mất
                kills++;
                if (bonus > 0)
                    swords.insert(std::max(sword, bonus)); // thêm kiếm mới
            }
        }
        std::cout << kills << "\n";
    }
}

int main()
{
    solve2();
    return 0;
}

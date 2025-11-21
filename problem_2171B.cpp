#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>

void sol()
{
    int n;
    std::cin >> n;
    std::vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }

    if (a[0] == -1 && a[n - 1] == -1)
    {

        a[0] = 0;
        a[n - 1] = 0;
    }
    else if (a[0] == -1)
    {

        a[0] = a[n - 1];
    }
    else if (a[n - 1] == -1)
    {

        a[n - 1] = a[0];
    }

    // Tính kết quả tối ưu
    int sumB = std::abs(a[n - 1] - a[0]);
    std::cout << sumB << "\n";

    for (int i = 0; i < n; i++)
    {
        if (a[i] == -1)
        {
            a[i] = 0;
        }
        std::cout << a[i] << " ";
    }
    std::cout << "\n";
}

int main()
{
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--)
    {
        sol();
    }
    return 0;
}
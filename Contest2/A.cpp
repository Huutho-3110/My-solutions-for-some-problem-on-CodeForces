#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        long long a;
        cin >> n >> a;

        vector<long long> v(n);
        for (auto &x : v)
            cin >> x;

        // đếm số nhỏ hơn a
        int cnt_left = lower_bound(v.begin(), v.end(), a) - v.begin();
        // đếm số lớn hơn a
        int cnt_right = n - (upper_bound(v.begin(), v.end(), a) - v.begin());

        if (cnt_left > cnt_right)
        {
            // chọn cái gì đó < a
            cout << a - 1 << "\n";
        }
        else
        {
            // chọn cái gì đó > a
            cout << a + 1 << "\n";
        }
    }
}

int main()
{
    solve();
    return 0;
}

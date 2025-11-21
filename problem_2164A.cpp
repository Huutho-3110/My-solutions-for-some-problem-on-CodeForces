#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int q;
    cin >> q;
    while (q--)
    {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        long long x;
        cin >> x;

        long long min = *min_element(a.begin(), a.end());
        long long max = *max_element(a.begin(), a.end());

        if (x >= min && x <= max)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}
int main()
{
    solve();
    return 0;
}

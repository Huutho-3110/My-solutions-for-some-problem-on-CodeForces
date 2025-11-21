#include <iostream>
#include <cmath>
#include <vector>
#include <iostream>
#include <algorithm>

bool check(const std::string &n) // Check xem string co doi xung hay khong
{
    int l = 0;
    int r = n.size() - 1;
    while (l < r)
    {
        if (n[l] != n[r])
            return false;
        l++;
        r--;
    }
    return true;
}

void solve()
{
    int t;         // number of test cases
    std::cin >> t; // get test cases
    while (t--)    // during test cases
    {
        int n;                  // the length of string
        std::cin >> n;          // get length
        std::string bin;        // string binary
        std::cin >> bin;        // get string
        if (check(bin))         // is bin palindrome yet ?
            std::cout << "0\n"; // yes --> print 0
        else                    // no --> next
        {
            bool finish = false;                    // check poit for loop
            for (int k = 1; k <= n && !finish; k++) // how many number wiil be erase ?
            {
                for (int pos = 0; pos <= n - k; pos++) // position to erase
                {
                    std::string temp = bin;
                    temp.erase(pos, k); // erase at position "pos" with legnth "k"
                    if (check(temp))    // after erase --> check palindrome yet ? Yes
                    {
                        std::cout << k << "\n";     // print legth of erase
                        for (int i = 0; i < k; i++) //
                        {

                            std::cout << pos + i + 1 << " ";
                        }
                        std::cout << "\n";
                        finish = true;
                        break;
                    }
                }
            }
        }
    }
}

int main()
{
    solve();
    return 0;
}
/*

You are given three positive integers n
, a
 and b
. You have to construct a string s
 of length n
 consisting of lowercase Latin letters such that each substring of length a
 has exactly b
 distinct letters. It is guaranteed that the answer exists.

You have to answer t
 independent test cases.

Recall that the substring s[l…r]
 is the string sl,sl+1,…,sr
 and its length is r−l+1
. In this problem you are only interested in substrings of length a
.

Input
The first line of the input contains one integer t
 (1≤t≤2000
) — the number of test cases. Then t
 test cases follow.

The only line of a test case contains three space-separated integers n
, a
 and b
 (1≤a≤n≤2000,1≤b≤min(26,a)
), where n
 is the length of the required string, a
 is the length of a substring and b
 is the required number of distinct letters in each substring of length a
.

It is guaranteed that the sum of n
 over all test cases does not exceed 2000
 (∑n≤2000
).

Output
For each test case, print the answer — such a string s
 of length n
 consisting of lowercase Latin letters that each substring of length a
 has exactly b
 distinct letters. If there are multiple valid answers, print any of them. It is guaranteed that the answer exists.

*/

#include <iostream>
#include <string>
void solve()
{
    int n, a, b;
    std::cin >> n >> a >> b;
    std::string add = "";       // Tao chuoi can them vao day n
    for (int i = 0; i < b; i++) // Chuoi co b chu cai khac nhau
    {
        add += char('a' + i); // Them cac chu cai abcde...
    }
    std::string sol = "";       // Tao chuoi ket qua
    while ((int)sol.size() < n) //
    {
        sol += add; // Them chuoi vao ket qua
    }
    sol = sol.substr(0, n); // Cau truc ngat chuoi
    std::cout << sol << "\n";
}

int main()
{
    int q;
    std::cin >> q;
    while (q--)
    {
        solve();
    }
    return 0;
}
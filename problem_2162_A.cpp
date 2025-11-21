/*

You are given an array a
 of length n
.

Your task is to find the maximum possible average value of any subarray∗
 of the array a
.

Formally, for any indices l,r
 such that 1≤l≤r≤n
, define the average of the subarray al,al+1,…,ar
 as the sum of elements divided by the number of elements or:
avg(l,r)=1r−l+1∑i=lrai
Output the maximum value of avg(l,r)
 over all choices of l,r
.

∗
An array b
 is a subarray of an array a
 if b
 can be obtained from a
 by deletion of several (possibly, zero or all) elements from the beginning and several (possibly, zero or all) elements from the end. In particular, an array is a subarray of itself.

Input
The first line contains a single integer t
 (1≤t≤104) — the number of test cases.

The first line of each testcase contains a single integer n
 (1≤n≤10
) — the length of the array a
.

The second line of each testcase contains n
 integers a1,a2,…,an
 (1≤ai≤10
) — the elements of the array.

Output
For each testcase, output a single integer — the maximum average of any subarray of the given array.

It can be shown that the answer is always an integer.

*/

#include <iostream>
#include <vector>
#include <cmath>

void solve()
{
    int q;
    std::cin >> q;
    while (q--)
    {
        int n;
        std::cin >> n;
        std::vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            std::cin >> a[i];
        }
        int max = a[0];
        for (int j = 1; j < n; j++)
        {
            if (max < a[j])
                max = a[j];
        }
        std::cout << max << "\n";
    }
}

int main()
{
    solve();
    return 0;
}
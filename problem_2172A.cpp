/*

Three leading AI-powered creative assistants—Gemini, ChatGPT, and Claude—enter the first ever ASCII Art Contest, where they must impress a panel of human judges with their text-based masterpieces.

Each participant receives a score between 80 and 100 (inclusive). The organizers want to announce the final standing only if the judges' opinions are "close enough"; otherwise, they will ask the judges to reconsider.

Given the three integer scores of Gemini, ChatGPT, and Claude, determine the contest result:

If the maximum score and the minimum score differ by at least 10 points, print check again (the judging seems inconsistent, so the panel must re-evaluate).
Otherwise, print final X, where X is the median of the three scores (the score that would be in the middle if all three were sorted in non-decreasing order).
Input
A single line contains three integers g,c,ℓ
, representing the scores of Gemini, ChatGPT, and Claude respectively.

80≤g,c,ℓ≤100
Output
Print the required answer in a line.

*/

#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>

int MAX(int a, int b, int c)
{
    int t = a;
    if (b > t)
        t = b;
    if (c > t)
        t = c;
    return t;
}
int MIN(int a, int b, int c)
{
    int t = a;
    if (b < t)
        t = b;
    if (c < t)
        t = c;
    return t;
}

void sol()
{
    int g, c, l;
    std::cin >> g >> c >> l;
    int max = MAX(g, l, c);
    int min = MIN(g, l, c);
    std::vector<int> s;
    s.push_back(g);
    s.push_back(l);
    s.push_back(c);
    std::sort(s.begin(), s.end(), std::greater<int>());
    if (max - min >= 10)
    {
        std::cout << "check again" << "\n";
        ;
    }
    else
        std::cout << "final " << s[1] << "\n";
}

int main()
{
    sol();
    return 0;
}
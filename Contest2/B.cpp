/*
#include <iostream>
#include <string>
#include <algorithm>
#include <cmath>
void solve()
{
    int t;
    std::cin >> t;
    while (t--)
    {
        std::string s;
        std::cin >> s;

        int n = s.size();
        bool infinite = false;
        for (int i = 1; i < n; i++)
        {
            if (s[i] == '*' && s[i + 1] == '<' || s[i] == '>' && s[i + 1] == '*' || s[i] == '*' && s[i + 1] == '*')
            {
                infinite = true;
                break;
            }
        }

        if (infinite)
        {
            std::cout << -1 << "\n";
            continue;
        }

        if (n == 1)
        {
            std::cout << "1";
            continue;
        }

        int leftFlow = 0; // số ký tự '<' liên tiếp từ trái
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '<')
                leftFlow++;
            else
                break;
        }

        int rightFlow = 0; // số ký tự '>' liên tiếp từ phải
        for (int i = n - 1; i >= 0; i--)
        {
            if (s[i] == '>')
                rightFlow++;
            else
                break;
        }
        int hasstarL = 1;
        int hasstarR = 1;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '*')
            {
                if (s[i + 1] == '>')
                {
                    hasstarR++;
                }
            }
        }
        for (int i = n - 1; i >= 0; i++)
        {
            if (s[i] == '*')
            {
                if (s[i - 1] == '<')
                {
                    hasstarL++;
                }
            }
        }
        std::cout << std::max(std::max(hasstarR, hasstarL), std::max(rightFlow, leftFlow)) << std::endl;
    }
}
int main()
{
    solve();
    return 0;
}*/
/*




#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

// Hàm giải quyết một test case
void solve()
{
    std::string s;
    std::cin >> s;
    int n = s.size();

    // --- 1. Kiểm tra vòng lặp vô hạn ---
    // Vòng lặp vô hạn xảy ra khi có: "**", "*<", hoặc ">*"
    bool infinite = false;
    for (int i = 0; i < n - 1; ++i)
    {
        if (s[i] == '*' && s[i + 1] == '*')
        {
            infinite = true;
            break;
        }
        if (s[i] == '*' && s[i + 1] == '<')
        {
            infinite = true;
            break;
        }
        if (s[i] == '>' && s[i + 1] == '*')
        {
            infinite = true;
            break;
        }
    }

    if (infinite)
    {
        std::cout << -1 << "\n";
        return;
    }

    // --- 2. Tính toán thời gian hữu hạn (Quy hoạch động) ---

    // dpL[i]: Thời gian tối đa nếu bắt đầu từ i và CHỈ đi về bên trái
    std::vector<int> dpL(n, 0);
    for (int i = 0; i < n; ++i)
    {
        if (s[i] == '>')
        {
            // Bị đẩy sang phải, không thể đi trái
            dpL[i] = 0;
        }
        else
        {
            // s[i] là '<' hoặc '*' (chọn đi trái)
            // Thời gian là 1 (bước này) + thời gian đi tiếp từ ô bên trái
            dpL[i] = 1 + (i > 0 ? dpL[i - 1] : 0);
        }
    }

    // dpR[i]: Thời gian tối đa nếu bắt đầu từ i và CHỈ đi về bên phải
    std::vector<int> dpR(n, 0);
    for (int i = n - 1; i >= 0; --i)
    {
        if (s[i] == '<')
        {
            // Bị đẩy sang trái, không thể đi phải
            dpR[i] = 0;
        }
        else
        {
            // s[i] là '>' hoặc '*' (chọn đi phải)
            // Thời gian là 1 (bước này) + thời gian đi tiếp từ ô bên phải
            dpR[i] = 1 + (i < n - 1 ? dpR[i + 1] : 0);
        }
    }

    // --- 3. Tìm thời gian lớn nhất ---
    // Duyệt qua tất cả các điểm bắt đầu
    int maxTime = 0;
    for (int i = 0; i < n; ++i)
    {
        if (s[i] == '*')
        {
            // Nếu là '*', chọn hướng đi lâu nhất
            maxTime = std::max(maxTime, std::max(dpL[i], dpR[i]));
        }
        else if (s[i] == '<')
        {
            // Nếu là '<', chỉ có thể đi trái
            maxTime = std::max(maxTime, dpL[i]);
        }
        else
        { // s[i] == '>'
            // Nếu là '>', chỉ có thể đi phải
            maxTime = std::max(maxTime, dpR[i]);
        }
    }

    std::cout << maxTime << "\n";
}

int main()
{
    // Tăng tốc độ nhập xuất
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int t;
    std::cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}


*/
/*
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

void sol()
{
    std::string s;
    std::cin >> s;
    int n = s.size();
    bool inf = false;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == s[i + 1] && s[i] == 42 || s[i] == 62 && s[i + 1] == 42 || s[i] == 42 && s[i + 1] == 60)
        {
            inf = true;
            break;
        }
    }
    if (inf)
        std::cout << -1 << "\n";
    if (n == 1)
    {
        std::cout << 1 << "\n";
    }
    int hasstarL = 1;
    int hasstarR = 1;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == 42)
        {
            // số ký tự '<' liên tiếp từ trái
            for (int i = 0; i < n; i++)
            {
                if (s[i - 1] == 60)
                    hasstarL++;
                else
                    break;
            }

            // số ký tự '<' liên tiếp từ trái
            for (int i = 0; i < n; i++)
            {
                if (s[i + 1] == 62)
                    hasstarR++;
                else
                    break;
            }
            break;
        }
    }

    int leftFlow = 0; // số ký tự '<' liên tiếp từ trái
    for (int i = 0; i < n; i++)
    {
        if (s[i] == 60)
            leftFlow++;
        else
            break;
    }

    int rightFlow = 0; // số ký tự '>' liên tiếp từ phải
    for (int i = n - 1; i >= 0; i--)
    {
        if (s[i] == 62)
            rightFlow++;
        else
            break;
    }
    int max1 = std::max(hasstarR, hasstarL);
    int max2 = std::max(rightFlow, leftFlow);
    int maxneed = (max1, max2);
    std::cout << maxneed << "\n";
}
int main()
{
    int t;
    std::cin >> t;
    while (t--)
    {
        sol();
    }
    return 0;
}
*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm> // Dùng cho std::max

// Hàm giải quyết một test case
void solve()
{
    std::string s;
    std::cin >> s;
    int n = s.size();
    if (n == 1)
    {
        std::cout << 1 << "\n";
        return;
    }
    // --- 1. Kiểm tra vòng lặp vô hạn ---
    // Vô hạn xảy ra khi có: "**", "*<", hoặc ">*"
    bool infinite = false;
    // Chỉ lặp đến n-2 (tức là i < n - 1) để tránh lỗi
    for (int i = 0; i < n - 1; ++i)
    {
        if ((s[i] == '*' && s[i + 1] == '*') ||
            (s[i] == '*' && s[i + 1] == '<') ||
            (s[i] == '>' && s[i + 1] == '*'))
        {
            infinite = true;
            break;
        }
    }

    if (infinite)
    {
        std::cout << -1 << "\n";
        return; // Dừng lại, không chạy phần còn lại
    }

    // --- 2. Tính toán thời gian hữu hạn (Quy hoạch động) ---

    // dpL[i]: Thời gian tối đa nếu bắt đầu từ i và CHỈ đi về bên trái
    std::vector<int> dpL(n, 0);
    for (int i = 0; i < n; ++i)
    {
        if (s[i] == '>')
        {
            // Bị đẩy sang phải, không thể đi trái
            dpL[i] = 0;
        }
        else
        {
            // s[i] là '<' hoặc '*' (chọn đi trái)
            // Thời gian là 1 (bước này) + thời gian đi tiếp từ ô bên trái
            dpL[i] = 1 + (i > 0 ? dpL[i - 1] : 0);
        }
    }

    // dpR[i]: Thời gian tối đa nếu bắt đầu từ i và CHỈ đi về bên phải
    std::vector<int> dpR(n, 0);
    for (int i = n - 1; i >= 0; --i)
    {
        if (s[i] == '<')
        {
            // Bị đẩy sang trái, không thể đi phải
            dpR[i] = 0;
        }
        else
        {
            // s[i] là '>' hoặc '*' (chọn đi phải)
            // Thời gian là 1 (bước này) + thời gian đi tiếp từ ô bên phải
            dpR[i] = 1 + (i < n - 1 ? dpR[i + 1] : 0);
        }
    }

    // --- 3. Tìm thời gian lớn nhất ---
    // Duyệt qua tất cả các điểm bắt đầu có thể (từ 0 đến n-1)
    int maxTime = 0;
    for (int i = 0; i < n; ++i)
    {
        if (s[i] == '*')
        {
            // Nếu là '*', chọn hướng đi lâu nhất (trái hoặc phải)
            maxTime = std::max(maxTime, std::max(dpL[i], dpR[i]));
        }
        else if (s[i] == '<')
        {
            // Nếu là '<', chỉ có thể đi trái
            maxTime = std::max(maxTime, dpL[i]);
        }
        else // s[i] == '>'
        {
            // Nếu là '>', chỉ có thể đi phải
            maxTime = std::max(maxTime, dpR[i]);
        }
    }

    std::cout << maxTime << "\n";
}

int main()
{
    // Tăng tốc độ nhập xuất
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int t;
    std::cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
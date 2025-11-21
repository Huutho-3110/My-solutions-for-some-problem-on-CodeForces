/*

l: do dai cong duong (dich den)
n: so luong xe buyt
x: van toc cua xe buyt
s,t: diem xuat pha va diem ket thuc hanh trinh cua xe buyt thu i
m: so luong nguoi
p: vi tri cua nguoi (i)
y: van toc cua con nguoi


The first line contains five integers n, m, ℓ, x and y, representing the number of buses, the number of people, the length of the road, the speed of the buses, and the walking speed of the people, respectively.

The i-th of the following n lines contains two integers si and ti, representing the starting position and the destination osition of the i-th bus.

The i-th of the following m lines contains one integer pi, representing the current position of the i-th person.

*/
/*
#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
void sol()
{
    double n, m, l, x, y;
    std::cin >> n >> m >> l >> x >> y;
    std::vector<double> s(n);
    std::vector<double> t(n);
    for (int i = 0; i < n; i++)
    {
        std::cin >> s[i] >> t[i];
    }
    std::vector<double> p(m);
    for (int i = 0; i < m; i++)
    {
        std::cin >> p[i];
    }

    for (int i = 0; i < m; i++)
    {
        double walk = (l - p[i]) / y;
        double choice = walk;
        for (int j = 0; j < n; j++)
        {

            if (s[j] <= p[i] && p[i] < t[j])
            {
                double bus = (t[j] - s[j]) / x + (l - t[j]) / y;
                choice = std::min(choice, bus);
            }
        }
        std::cout << std::fixed << std::setprecision(10) << choice << "\n";
    }
}

int main()
{
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    sol();
    return 0;
}
    */
#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include <iomanip>

// Định nghĩa các loại sự kiện để xử lý thứ tự ưu tiên
// Thứ tự xử lý tại cùng 1 toạ độ:
// 1. Thêm xe buýt (để người đứng tại đó bắt được)
// 2. Xóa xe buýt (để người đứng tại đó KHÔNG bắt được - theo logic p < t)
// 3. Tính cho người
const int TYPE_BUS_START = 1;
const int TYPE_BUS_END = 2;
const int TYPE_PERSON = 3;

struct Event
{
    double pos;
    int type;
    int id;     // id của người hoặc giá trị index của bus (để debug hoặc xoá)
    double val; // Giá trị thời gian của bus (nếu là bus)

    // Sắp xếp sự kiện theo toạ độ tăng dần
    bool operator<(const Event &other) const
    {
        if (pos != other.pos)
            return pos < other.pos;
        return type < other.type; // Nếu cùng toạ độ, xử lý theo thứ tự loại
    }
};

void sol()
{
    int n, m;
    double l, x, y;
    if (!(std::cin >> n >> m >> l >> x >> y))
        return;

    std::vector<Event> events;

    // Đọc dữ liệu xe buýt và tạo sự kiện
    for (int i = 0; i < n; i++)
    {
        double s, t;
        std::cin >> s >> t;

        // Thời gian nếu đi xe buýt này về đích (tính từ t=0 tại s)
        // Thời gian = (Thời gian xe chạy hết bến) + (Thời gian đi bộ từ bến cuối)
        double bus_time = (t - s) / x + (l - t) / y;

        // Nếu xe buýt chạy chậm hơn đi bộ cả quãng đường đó thì ko cần quan tâm (tuỳ chọn)
        // Nhưng cứ thêm vào để thuật toán tổng quát
        events.push_back({s, TYPE_BUS_START, i, bus_time});
        events.push_back({t, TYPE_BUS_END, i, bus_time});
    }

    // Đọc dữ liệu người
    std::vector<double> p(m);
    for (int i = 0; i < m; i++)
    {
        std::cin >> p[i];
        events.push_back({p[i], TYPE_PERSON, i, 0.0});
    }

    // Sắp xếp sự kiện
    std::sort(events.begin(), events.end());

    // Multiset để lưu các giá trị thời gian xe buýt đang hoạt động
    // Dùng multiset vì có thể có nhiều xe có cùng giá trị thời gian
    std::multiset<double> active_buses;
    std::vector<double> results(m);

    for (const auto &ev : events)
    {
        if (ev.type == TYPE_BUS_START)
        {
            active_buses.insert(ev.val);
        }
        else if (ev.type == TYPE_BUS_END)
        {
            // Chỉ xóa 1 phần tử có giá trị này (tránh xóa nhầm các xe khác cùng thời gian)
            auto it = active_buses.find(ev.val);
            if (it != active_buses.end())
            {
                active_buses.erase(it);
            }
        }
        else if (ev.type == TYPE_PERSON)
        {
            // Tính thời gian đi bộ thuần túy
            double walk_time = (l - ev.pos) / y;
            double best_time = walk_time;

            // Nếu có xe buýt đang chạy qua đây, lấy xe tốt nhất (thời gian nhỏ nhất)
            if (!active_buses.empty())
            {
                // *active_buses.begin() lấy giá trị nhỏ nhất trong set
                best_time = std::min(best_time, *active_buses.begin());
            }
            results[ev.id] = best_time;
        }
    }

    // In kết quả với độ chính xác cao
    std::cout << std::fixed << std::setprecision(10);
    for (int i = 0; i < m; i++)
    {
        std::cout << results[i] << "\n";
    }
}

int main()
{
    // Tăng tốc độ đọc ghi
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    sol();
    return 0;
}

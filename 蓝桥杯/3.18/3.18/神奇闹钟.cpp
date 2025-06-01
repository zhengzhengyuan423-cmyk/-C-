#include <bits/stdc++.h>
#include <ctime> // 包含时间处理函数
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        string time; // 存储日期时间字符串
        int x;
        cin >> time >> x;

        // 解析时间字符串
        struct tm p = {}; // 初始化 tm 结构体
        p.tm_year = stoi(time.substr(0, 4)) - 1900; // 年份从 1900 年开始
        p.tm_mon = stoi(time.substr(5, 2)) - 1;     // 月份从 0 开始
        p.tm_mday = stoi(time.substr(8, 2));        // 日
        p.tm_hour = stoi(time.substr(11, 2));       // 小时
        p.tm_min = stoi(time.substr(14, 2));        // 分钟
        p.tm_sec = stoi(time.substr(17, 2));        // 秒

        // 转换为时间戳
        time_t a = timegm(&p);

        // 计算新的时间戳
        int xs = 60 * x; // 将分钟转换为秒
        time_t b = a - (a % xs);

        // 将时间戳转换为 tm 结构体
        struct tm* q = gmtime(&b); // 使用 localtime 而不是 gmtime
        char res[50];
        strftime(res, sizeof(res), "%Y-%m-%d %H:%M:%S", q);
        cout << res << endl;
    }

    return 0;
}
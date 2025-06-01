#include <bits/stdc++.h>
using namespace std;
#define N 110
bool cmp(const pair<int, int>& a, const pair<int, int>& b) 
{
    // 注意转换为double避免整数除法
    double unit_a = (double)a.second / a.first;
    double unit_b = (double)b.second / b.first;
    return unit_a > unit_b; // 降序排列
}
int main() 
{
    double res = 0.0;
    int n, t;
    cin >> n >> t;
    pair <int, int> p[N];
    for (int i = 1; i <= n; i++)
    {
        int m, v;
        cin >> m >> v;
        p[i] = { m,v };
    }
    sort(p + 1, p + n + 1, cmp);
    int i;
    for (i = 1; i <= n; i++)
    {
        if (t >= p[i].first)
        {
            t -= p[i].first;
            res += p[i].second;
        }
        else  break;
    }
    if (t > 0 && i <= n)    res += (double)p[i].second /(double) p[i].first * t;
    printf("%.2f", res);
    return 0;
}
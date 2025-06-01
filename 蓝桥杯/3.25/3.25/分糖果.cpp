#include <bits/stdc++.h>
using namespace std;
int main()
{
    int res = 0;
    int n, x;
    cin >> n >> x;
    int m = n;
    vector<int>a,g;
    while (m--)
    {
        int b;
        cin >> b;
        a.push_back(b);
        g.push_back(b);
    }
    for (int i = 1; i < n; i++)
    {
        if (a[i - 1] + a[i] > x)
        {
            a[i] -= (a[i - 1] + a[i]) - x;
            if (a[i] < 0)
            {
                a[i - 1] += a[i];
                a[i] = 0;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        res += g[i] - a[i];
    }
    cout << res;
    return 0;
}
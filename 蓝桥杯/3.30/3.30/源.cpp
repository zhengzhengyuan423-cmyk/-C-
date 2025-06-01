#include <iostream>
using namespace std;
const int N = 10011;
int main()
{
    int n;
    int cnt[N] = { 0 };
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        cnt[x]++;
    }
    for (int i = N - 1; i; i--)
    {
        int c = 0;
        for (int j = i; j < N; j += i)
            c += cnt[j];
        if (c >= 3)
        {
            int t = 3;
            for (int a = i; t; a += i)
            {
                while (cnt[a]-- && t)
                {
                    cout << a << ' ';
                    t--;
                }

            }
            break;
        }
    }

    return 0;
}
#include <bits/stdc++.h>
using namespace std;
const int N = 500010;
struct cmp
{
    bool per(const pair <int, int>& A, const pair <int, int>& B)
    {
        if (A.first != B.first) return A.first < B.first;
        else                    return A.second < B.second;
    }
};
int main()
{
    int n, k;
    cin >> n >> k;
    vector<int> arr;
    priority_queue<pair<int, int>, vector<pair<int, int>>, cmp> p;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        arr.push_back(x);
        p.push({x,i});
    }
    int st[N];
    while (k--)
    {
        int x, y;
        do
        {
            x = p.top().first;
            y = p.top().second;
            p.pop();
        } while (st[y] || x != arr[y]);
        st[y] = 1;

        int left = y - 1;
        while (left>=0)
        {
            if (!st[left])
            {
                arr[left] += x;
                p.push({ arr[left],left });
                break;
            }
            else left--;
        }

        int right = y + 1;
        while (right < n)
        {
            if (!st[right])
            {
                arr[right] += x;
                p.push({ arr[right],right });
                break;
            }
            else right++;
        }

    }
    for (int i = 0; i < n; i++)
    {
        if (!st[i])  cout << arr[i] << ' ';
    }

    return 0;
}
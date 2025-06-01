#include <bits/stdc++.h>
using namespace std;
void Mul(vector<int>& A, int b)
{
    int t = 0;
    for (int i = 0; i < A.size(); i++)
    {
        t += A[i] * b;
        A[i] = t % 10;
        t /= 10;
    }
    if (t) A.push_back(t);
}
void Add(vector<int>& A)
{
    A[0] += 1;
    for (int i = 0; A[i] >= 10; i++)
    {
        int t = A[i];
        A[i] %= 10;
        if (i + 1 >= A.size()) A.push_back(0);
        A[i + 1] += t / 10;
    }
}
int main()
{
    int n;
    cin >> n;
    string d;
    cin >> d;
    reverse(d.begin(), d.end());
    vector<int> A;
    for (int i = 0; i < d.size(); i++)
    {
        if (d[i] != '.') A.push_back(d[i] - '0');
    }
    while (n--) Mul(A, 2);
    int c = d.find('.');
    vector<int> RES;
    for (int i = 0, j = c; j < A.size(); i++, j++)
    {
        RES[i] = A[j];
    }
    if (A[c - 1] > 4) Add(RES);
    reverse(RES.begin(), RES.end());
    for (int i = 0; i < RES.size(); i++)
    {
        cout << RES[i];
    }
    return 0;
}
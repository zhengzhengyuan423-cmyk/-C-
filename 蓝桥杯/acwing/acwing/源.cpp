#include <iostream>
#include <cstring>
#include <algorithm>
#include <queue>
#include <cmath>
using namespace std;

int main()
{
    int n, a;
    int p[1000010];
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &p[i]);
    }
    sort(p, p + n);

    int sum = 0;
    int mid = (p[n - 1] + p[0]) / 2;
    for (int i = 0; i < n; i++)
    {
        sum += abs(p[i] - mid);
    }
    printf("%d", sum);
    return 0;
}
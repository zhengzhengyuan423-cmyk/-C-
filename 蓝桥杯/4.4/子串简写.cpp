#include<bits/stdc++.h>
using namespace std;

int main() {
    int k;
    cin >> k;
    string s;
    char c1, c2;
    cin >> s >> c1 >> c2;
    int n = s.size();
    long long res = 0;
        vector<long long> sum(n + 1, 0);
    for (int i = 0; i < n; ++i) 
        sum[i + 1] = sum[i] + (s[i] == c2);
    
    for (int i = 0; i < n; ++i) {
        if (s[i] == c1) {
            int min_end = i + k - 1; 
            if (min_end >= n) continue;
            res += sum[n] - sum[min_end];
        }
    }
    
    cout << res << endl;
    return 0;
}
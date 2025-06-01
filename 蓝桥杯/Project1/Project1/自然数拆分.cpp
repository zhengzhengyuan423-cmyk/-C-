#include <iostream>
#include <vector>

using namespace std;

// 全局变量
int n; // 待拆分的自然数
vector<int> path; // 记录当前的拆分序列

// DFS 函数
void dfs(int start, int remaining) {
    if (remaining == 0) {
        // 如果剩余数为 0，说明拆分完成，输出结果
        for (int i = 0; i < path.size(); ++i) {
            cout << path[i];
            if (i < path.size() - 1) {
                cout << "+";
            }
        }
        cout << endl;
        return;
    }

    for (int i = start; i <= remaining; ++i) {
        path.push_back(i); // 选择当前数
        dfs(i, remaining - i); // 递归拆分剩余的数
        path.pop_back(); // 回溯
    }
}

int main() {
    // 输入
    cin >> n;

    // 开始 DFS
    dfs(1, n);

    return 0;
}
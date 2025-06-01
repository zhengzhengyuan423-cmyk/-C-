//#include <iostream>
//#include <vector>
//#include <string>
//
//using namespace std;
//
//// 定义 8 个方向
//const int dx[] = { -1, -1, -1, 0, 0, 1, 1, 1 };
//const int dy[] = { -1, 0, 1, -1, 1, -1, 0, 1 };
//
//// 目标单词
//const string target = "yizhong";
//
//int n;
//vector<string> matrix;       // 输入的字母矩阵
//vector<vector<bool>> marked; // 标记矩阵，记录哪些位置是单词的一部分
//
//// 检查从 (x, y) 开始，沿着方向 (dir_x, dir_y) 是否能匹配目标单词
//bool check(int x, int y, int dir_x, int dir_y) 
//{
//    for (int i = 0; i < target.length(); i++) 
//    {
//        int nx = x + i * dir_x;
//        int ny = y + i * dir_y;
//        // 检查是否越界或者字符不匹配
//        if (nx < 0 || nx >= n || ny < 0 || ny >= n || matrix[nx][ny] != target[i])
//            return false;
//    }
//    return true;
//}
//
//// 标记从 (x, y) 开始，沿着方向 (dir_x, dir_y) 的单词
//void mark(int x, int y, int dir_x, int dir_y) 
//{
//    for (int i = 0; i < target.length(); ++i) 
//    {
//        int nx = x + i * dir_x;
//        int ny = y + i * dir_y;
//        marked[nx][ny] = true; // 标记为单词的一部分
//    }
//}
//
//int main() {
//    // 输入
//    cin >> n;
//    matrix.resize(n);
//    marked.resize(n, vector<bool>(n, false)); // 初始化标记矩阵为 false
//    for (int i = 0; i < n; ++i) 
//        cin >> matrix[i];
//
//    // 遍历矩阵中的每一个位置
//    for (int i = 0; i < n; ++i) 
//        for (int j = 0; j < n; ++j) 
//            // 如果当前位置是目标单词的首字母
//            if (matrix[i][j] == target[0]) 
//            {
//                // 尝试沿着 8 个方向匹配
//                for (int k = 0; k < 8; ++k) 
//                {
//                    if (check(i, j, dx[k], dy[k])) 
//                    {
//                        mark(i, j, dx[k], dy[k]); // 匹配成功，标记单词
//                    }
//                }
//            }
//
//
//    // 输出结果
//    for (int i = 0; i < n; ++i) {
//        for (int j = 0; j < n; ++j) {
//            if (marked[i][j]) {
//                cout << matrix[i][j]; // 输出单词部分
//            }
//            else {
//                cout << '*'; // 输出非单词部分
//            }
//        }
//        cout << endl;
//    }
//
//    return 0;
//}
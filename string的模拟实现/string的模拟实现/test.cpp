#include "string.h"
namespace DaYuanTongXue
{ 
    void test_string() 
    {
        // 1. 构造和基本功能
        string s1;
        string s2("Hello");
        string s3(s2);

        cout << "s1: " << s1 << " (size: " << s1.size() << ")" << endl;
        cout << "s2: " << s2 << endl;
        cout << "s3: " << s3 << endl;

        // 2. 赋值
        s1 = s2;
        s1 = "New String";
        cout << "s1 after assign: " << s1 << endl;

        // 3. 迭代器
        cout << "s2 iterator: ";
        for (auto it = s2.begin(); it != s2.end(); ++it) {
            cout << *it;
        }
        cout << endl;

        // 4. 访问和修改
        cout << "s2[0]: " << s2[0] << endl;
        s2[0] = 'h';
        cout << "s2 after modify: " << s2 << endl;

        // 5. 容量操作
        string s4;
        s4.reserve(20);
        cout << "s4 capacity: " << s4.capacity() << endl;

        // 6. 添加字符
        for (char c = 'a'; c <= 'd'; c++) {
            s4.push_back(c);
        }
        cout << "s4 after push_back: " << s4 << endl;

        // 7. 添加字符串
        s4.append("efgh");
        s4 += "ijk";
        cout << "s4 after append: " << s4 << endl;

        // 8. 插入
        string s5("Hello World");
        s5.insert(6, "Beautiful ");
        cout << "s5 after insert: " << s5 << endl;

        // 9. 删除
        s5.erase(6, 9);
        cout << "s5 after erase: " << s5 << endl;

        // 10. 查找
        string s6("find me here");
        size_t pos = s6.find("me");
        cout << "find 'me' at: " << pos << endl;

        // 11. 子串
        string sub = s6.substr(5, 2);
        cout << "substr: " << sub << endl;

        // 12. 比较
        string a("abc");
        string b("def");
        cout << "a == b: " << (a == b) << endl;
        cout << "a < b: " << (a < b) << endl;

        // 13. 流操作
        string s7;
        cin >> s7;
        cout << s7 << endl;

        // 14. 拷贝语义测试
        string orig("test");
        string copy = orig;
        orig[0] = 'T';
        cout << "orig: " << orig << endl;
        cout << "copy: " << copy << endl;

        cout << "All tests completed!" << endl;

    }
}

int main()
{
    DaYuanTongXue::test_string();

    return 0;
}
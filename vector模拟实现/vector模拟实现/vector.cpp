#include "vector.h"
using namespace DaYuanTongXue;

void test_vec()
{
    vector<int> v1;
    print_container(v1);
    vector<int> v2(5, 10);
    print_container(v2);
    v2.clear();
    vector<int> v3;
    for (int i = 0; i < 6; i++) 
    {
        v3.push_back(i * 2);
    }
    print_container(v3);
    vector<int> v4(v3);
    print_container(v4);
    v1 = v3;
    print_container(v1);
    for (auto it = v3.begin(); it != v3.end(); ++it) 
    {
        std::cout << *it << " ";
    }
    std::cout << std::endl;
    for (int val : v3) 
    {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    vector<int> v6(6, 8);
    v6.pop_back();
    v6.resize(8, 99);
    print_container(v6);

    v6.insert(v6.begin(), 25);
    v6.insert(v6.begin() + 1, 2, 3);
    v6.erase(v6.begin() + 2);
    print_container(v6);

    vector<int> v8 (v1.begin(),v1.end());
    print_container(v8);

    v8.reserve(10);
    std::cout <<  v8.capacity() << std::endl;
    for (int i = 0; i < 15; ++i)  v8.push_back(i);
    std::cout  << v8.size() << ' ' << v8.capacity() << std::endl;

    vector<std::string> v9;
    v9.push_back("hello");
    v9.push_back("world");
    v9.push_back("test");
    print_container(v9);

}

int main()
{
    test_vec();
    return 0;
}
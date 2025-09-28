#include<iostream>
#include<vector>
#include<list>
using namespace std;

template<class T>
void print_list(list<T>& p)
{
    for (auto e : p)  cout << e << ' ';
    cout << endl;
}

void test1()
{
	vector<int> v = { 7,8,9 };
	list<int> l({ 1,2,3 });
}

void test2()
{
    list<int> first;                               
    list<int> second(4, 100);                      
    list<int> third(second.begin(), second.end());  
    list<int> fourth(third);        //拷贝构造 
    for (auto it = fourth.begin(); it != fourth.end(); it++)
    {
        cout << *it << ' ';
    }
    cout << endl;

    list<int> fifth({ 1,2,3,4,8,9,48,9 });
    first = fifth;
    for (auto e : first)  cout << e << ' ';
    cout << endl;

    cout << fifth.size() << endl;
    cout << fifth.front() << endl;
    cout << fifth.back() << endl;

    second.push_front(666);
    second.push_back(666);
    second.insert(second.begin(), 2, 3);
    for (auto e : second)  cout << e << ' ';
    cout << endl;

    fifth.pop_front();
    fifth.pop_back();
    fifth.erase(fifth.begin());
    for (auto e : fifth)  cout << e << ' ';
    cout << endl;

    third.resize(10,4);
    for (auto e : third)  cout << e << ' ';
    cout << endl;
    fifth.clear();

    if (fifth.empty())  cout << "空了";
}

void test3()
{
    list<int> first;
    list<int> second;

    first.assign(7, 100);
    for (auto e : first)  cout << e << ' ';
    cout << endl;

    second.assign({ 1, 2, 3 });
    for (auto e : second)  cout << e << ' ';
    cout << endl;

    int myints[] = { 2005, 12, 12 };
    first.assign(myints, myints + 3);
    for (auto e : first)  cout << e << ' ';
    cout << endl;
}

void test_splice()
{
    list<int> p = { 1,2,3,4,5 };
    list<int> q = { 7,8,9,10,11,1,2 };
    list<int> l = { 100,200,300,400 };

    p.splice(p.end()--, q);
    print_list(p);
    if (q.empty())  cout << "空了"<< endl;

    p.splice(p.end()--, l, ++l.begin());
    print_list(p);
    print_list(l);

    q.splice(q.begin(), l, l.begin(), l.end());
    print_list(q);
}

void test_remove()
{
    int arr[] = { 17,89,7,14 };
    list<int> mylist(arr, arr + 4);
    mylist.remove(89);
    print_list(mylist);

}

void test_unique()
{
    list<int> mylist({ 1,2,3,3,4,5,6,6,6,7,8,9,1,2,3 });
    mylist.unique();
    print_list(mylist);
    mylist.sort();  //排序
    mylist.unique();
    print_list(mylist);
}

namespace Yuan
{
    template<class E>
    class initializer_list 
    {
    private:
        const E* first_;     // 指向第一个元素的指针
        const E* last_;      // 指向最后一个元素之后的指针

    public:
        // 不拥有元素，只是引用！
        initializer_list()
            : first_(nullptr)
            , last_(nullptr)
        {}
        const E* begin() const
        {
            return first_;
        }
        const E* end() const
        {
            return last_;
        }
        size_t size() const
        {
            return first_ - last_;
        }
    };

}

void test4()
{
    struct A
    {
    public:
        A(int a1 = 1, int a2 = 1)
            :_a1(a1)
            , _a2(a2)
        {
            cout << "构造" << endl;
        }
        A(const A& aa)
            :_a1(aa._a1)
            , _a2(aa._a2)
        {
            cout << "拷贝" << endl;
        }
        int _a1;
        int _a2;
    };

    list<A> lt;
    A aa1(1, 1);
    A aa2(2, 1);
    //有名对象
    lt.push_back(aa1);
    lt.emplace_back(aa2);
    //匿名对象
    lt.push_back(A(2, 2));
    lt.emplace_back(A(2, 2));
    //push不支持
    lt.emplace_back(2, 3);
}

void test_reverse()
{
    list<string> words = { "apple", "banana", "cherry", "date" };

    cout << "字符串反转前: ";
    for (const auto& word : words) cout << word << " ";
    cout << endl;

    words.reverse();

    cout << "字符串反转后: ";
    for (const auto& word : words) cout << word << " "; 
    cout << endl;
}

void test_merge() 
{
    list<int> list1 = { 1, 3, 5, 7, 9 };      // 必须有序！
    list<int> list2 = { 2, 4, 6, 8, 10 };     // 必须有序！
    list1.merge(list2);  // 合并后list1包含所有有序元素，list2为空
    print_list(list1);
    print_list(list2);
}

void test_swap() 
{
    list<int> list1 = { 1, 2, 3, 4, 5 };
    list<int> list2 = { 10, 20, 30 };
    list1.swap(list2);    // 交换两个链表的内容
    //std::swap(list2,list1);
    print_list(list1);
    print_list(list2);

}

void TestListIterator1()
{

    int array[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 0 };
    list<int> l(array, array + sizeof(array) / sizeof(array[0]));
    auto it = l.begin();
    while (it != l.end())
    {
        l.erase(it);
        ++it;
    }
}

void TestListIterator()
{

    int array[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 0 };
    list<int> l(array, array + sizeof(array) / sizeof(array[0]));
    auto it = l.begin();
    while (it != l.end())
    {
        l.erase(it++);
        // it = l.erase(it);
    }
}


#include<iostream>
#include<set>
#include<map>
#include<unordered_set>
#include<unordered_map>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;
class Node {
public:
    int val;
    Node* next;
    Node* random;

    Node(int _val) {
        val = _val;
        next = nullptr;
        random = nullptr;
    }
};


//list交替
Node* copyRandomList1(Node* head) 
{
    if (!head) return nullptr;

    Node* cur = head;
    while (cur)
    {
        Node* copy = new Node(cur->val);
        copy->next = cur->next;
        cur->next = copy;
        cur = cur->next->next;
    }

    cur = head;
    while (cur)
    {
        if (cur->random)
            cur->next->random = cur->random->next;
        cur = cur->next->next;
    }

    Node* ret = head->next;
    Node* newcur = ret;
    cur = head;
    while (cur)
    {
        // 恢复原链表的next指针
        cur->next = cur->next->next;

        // 连接拷贝链表的next指针
        if (newcur->next) 
            newcur->next = newcur->next->next;

        // 移动到下一组
        cur = cur->next;
        newcur = newcur->next;
    }
    return ret;
}

Node* copyRandomList2(Node* head)
{
    map<Node*, Node*> m1;
    Node* cur = head;
    while (cur)
    {
        Node* copy = new Node(cur->val);
        m1.insert({ cur,copy });
        cur = cur->next;
    }

    cur = head;
    while (cur)
    {
        m1[cur]->next = m1[cur->next];
        m1[cur]->random = m1[cur->random];
        cur = cur->next;
    }

    return m1[head];
}


struct Comp1
{
    bool operator()(const pair<string, int>& p1, const pair<string, int>& p2)
    {
        if (p1.second != p2.second) return p1.second < p2.second;
        else  return p1.first > p2.first;
    }
};

struct Comp2
{
    bool operator()(const pair<string, int>& p1, const pair<string, int>& p2)
    {
        if (p1.second != p2.second) return p1.second > p2.second;
        else  return p1.first < p2.first;
    }
};
class Solution 
{
public:
    vector<string> topKFrequent1(vector<string>& words, int k)
    {
        unordered_map<string, int> m;
        for (auto e : words)
        {
            m[e]++;
        }
        vector<string> strV;
        priority_queue<pair<string, int>, vector<pair<string, int>>, Comp2> pq;
        for (auto it = m.begin(); it != m.end(); it++)
        {
            pq.push({ it->first,it->second });
        }

        for (int i = 0; i < k; ++i)
        {
            strV.push_back(pq.top().first);
            pq.pop();
        }
        return strV;
    }

    vector<string> topKFrequent2(vector<string>& words, int k)
    {
        unordered_map<string, int> m;
        for (auto e : words)
        {
            m[e]++;
        }
        vector<string> strV;
        vector<pair<string, int>> v(m.begin(), m.end());
        // 仿函数控制降序,仿函数控制次数相等，字典序小的在前面 
        sort(v.begin(), v.end(), Comp2());

        // 取前k个 
        for (int i = 0; i < k; ++i)
        {
            strV.push_back(v[i].first);
        }
        return strV;
    }
};


class Solution {
public:
    struct Compare
    {
        bool operator()(const pair<string, int>& x, const pair<string, int>& y) const
        {
            return x.second > y.second;
        }
    };
    vector<string> topKFrequent(vector<string>& words, int k) {
        map<string, int> countMap;
        for (auto& e : words)
        {
            countMap[e]++;
        }
        vector<pair<string, int>> v(countMap.begin(), countMap.end());
        // 仿函数控制降序 
        stable_sort(v.begin(), v.end(), Compare());
        // 取前k个 
        vector<string> strV;
        for (int i = 0; i < k; ++i)
        {
            strV.push_back(v[i].first);
        }
        return strV;
    }
};

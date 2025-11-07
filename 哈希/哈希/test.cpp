#include"Hash.h"
#include"bitset.h"
#include"bloomfilter.h"
using namespace std;
void test_open_address()
{
    int a[] = { 19999,30,5,36,13,20,21,12,6,9,3,5 };
    open_address::HashTable<int, int> ht;
	for (auto e : a)
	{
		ht.Insert({ e, e });
	}

    cout << ht.Find(21) << endl;
    cout << ht.Find(30) << endl;
    cout << ht.Find(100) << endl;
    // ²âÊÔÉ¾³ý
    ht.Erase(2);
    ht.Erase(100);
    cout << ht.Find(2) << endl;
    // ²âÊÔ¸ºÔØÒò×Ó
    cout << ht.load_factor() << endl;
}
void test_hash_bucket()
{
    int a[] = { 19999,30,5777,36,13,20,21,12,6,9,3,5 };
    hash_bucket::HashTable<int, int> ht;
    for (auto e : a)
    {
        ht.Insert({ e, e });
    }

    cout << ht.Find(21) << endl;
    cout << ht.Find(30) << endl;
    cout << ht.Find(100) << endl;
    // ²âÊÔÉ¾³ý
    ht.Erase(2);
    ht.Erase(100);
    cout << ht.Find(2) << endl;
    // ²âÊÔ¸ºÔØÒò×Ó
    cout << ht.load_factor() << endl;
}

void test_StringKeys()
{
    hash_bucket::HashTable<string, int> ht2;
    ht2.Insert({ "apple", 5 });
    ht2.Insert({ "banana", 3 });
    ht2.Insert({ "orange", 8 });

    cout << ht2.Find("apple") << endl;
    cout << ht2.Find("banana") << endl;
    cout << ht2.Find("grape") << endl;
    cout << ht2.Insert({ "apple", 888 }) << endl;
    cout << ht2.Erase("apple") << endl;

}

void test_Twobitset()
{
	Bitset::Twobitset<100> tbs;
	int a[] = { 5,7,9,2,5,99,5,5,7,5,3,9,2,55,1,5,6,6,6,6,7,9 };
	for (auto e : a)
	{
		tbs.set(e);
	}

	for (size_t i = 0; i < 100; ++i)
	{
		if (tbs.getcount(i) == 1 || tbs.getcount(i) == 2)
		{
			cout << i << endl;
		}
	}
}

void test_bitset()
{
	int a1[] = { 5,7,9,2,5,99,5,5,7,5,3,9,2,55,1,5,6 };
	int a2[] = { 5,3,5,99,6,99,33,66 };

    Bitset::bitset<100> bs1;
    Bitset::bitset<100> bs2;

	for (auto e : a1)
	{
		bs1.set(e);
	}

	for (auto e : a2)
	{
		bs2.set(e);
	}
    bs1.reset(9);

    cout << bs1.test(9) << endl;
    cout << bs1.test(0) << endl;
    cout << bs2.test(5) << endl;
}
int main()
{
    //test_open_address();
    //test_hash_bucket();
    //test_StringKeys();
    test_bitset();
    test_Twobitset();
	return 0;
}
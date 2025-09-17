#define _CRT_SECURE_NO_WARNINGS 1

#pragma once
#include <iostream>
#include <string>
#include <assert.h>

using namespace std;

namespace DaYuanTongXue
{
	class string
	{
	public:
		//构造函数
		string(const char* str = "")
			:_size(strlen(str)),
			_capacity(_size)
		{
			_str = new char[_capacity + 1];
			strcpy(_str, str);
		}

		//析构函数
		~string()
		{
			delete[] _str;
			_str = nullptr;
			_size = _capacity = 0;
		}

		//交换函数
		void swap(string& tmp)
		{
			std::swap(_str, tmp._str);
			std::swap(_size, tmp._size);
			std::swap(_capacity, tmp._capacity);
		}

		//拷贝构造函数
		string(const string& str)
			:_str(nullptr)
		{
			string tmp(str._str);
			swap(tmp);
		}

		//赋值重载函数
		string& operator=(string str)
		{
			swap(str);
			return *this;
		}

		//只读的正向迭代器
		typedef char* iterator;
		iterator begin()
		{
			return _str;
		}
		iterator end()
		{
			return _str + _size;
		}

		//可读可写的正向迭代器
		typedef const char* const_iterator;
		const_iterator begin() const
		{
			return _str;
		}
		const_iterator end() const
		{
			return _str + _size;
		}

		//长度与总空间大小
		size_t size() const  { return _size; }
		size_t capacity() const  { return _capacity; }

		//清空
		void clear()
		{
			_str[0] = '\0';
			_size = 0;
		}

		//[]重载
		char& operator[](size_t pos)
		{
			assert(pos < _size);
			return _str[pos];
		}
		
		char operator[](size_t pos) const
		{
			assert(pos < _size);
			return _str[pos];
		}

		//转换成C风格
		const char* c_str() const
		{
			return _str;
		}


		void reserve(size_t n);
		void push_back(char ch);
		void append(const char* str);
		string& operator+=(char ch);
		string& operator+=(const char* str);

		void insert(size_t pos, char ch);
		void insert(size_t pos, const char* str);
		void erase(size_t pos, size_t len = npos);

		size_t find(char ch, size_t pos = 0);
		size_t find(const char* str, size_t pos = 0);
		string substr(size_t pos = 0, size_t len = npos);


	private:
		char* _str;
		size_t _size;
		size_t _capacity;

		static const size_t npos = -1;
	};


	bool operator<(const string& s1, const string& s2);
	bool operator<=(const string& s1, const string& s2);
	bool operator>(const string& s1, const string& s2);
	bool operator>=(const string& s1, const string& s2);
	bool operator==(const string& s1, const string& s2);
	bool operator!=(const string& s1, const string& s2);

	ostream& operator<<(ostream& out, const string& s);
	istream& operator>>(istream& in, string& s);
}
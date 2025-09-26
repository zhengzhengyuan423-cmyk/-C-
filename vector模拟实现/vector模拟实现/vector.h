#include<iostream>
#include<assert.h>

namespace DaYuanTongXue
{
	template<class T>
	class vector
	{
	public:
		typedef T* iterator;
		typedef const T* const_iterator;

	private:
		iterator _start = nullptr;
		iterator _finish = nullptr;
		iterator _end_of_storage = nullptr;

	public:
		vector() = default;

		vector(int n, const T& x = T())
		{
			assert(n > 0);
			resize(n, x);
		}

		//类模板的成员函数，还可以继续是函数模版
		template<class InputIt>
		vector(InputIt start, InputIt finish)
		{
			assert(start < finish);
			while (start != finish)
			{
				push_back(*start);
				++start;
			}
		}

		~vector()
		{
			if (_start != nullptr)
			{
				delete[] _start;
				_finish = _start = _end_of_storage = nullptr;
			}
		}


		void Swap(vector<T>& v)
		{
			std::swap(_start, v._start);
			std::swap(_finish, v._finish);
			std::swap(_end_of_storage, v._end_of_storage);
		}

		vector(const vector<T>& v)
			: _start(nullptr), _finish(nullptr), _end_of_storage(nullptr)
		{
			reserve(v.size());
			for (auto& e : v)
			{
				push_back(e);
			}
		}

		//现代写法
		vector<T>& operator=(const vector<T>& v)
		{
			vector<T> temp(v);
			Swap(temp);
			return *this;
		}

		void clear()
		{
			_finish = _start;
		}

		iterator begin()
		{
			return _start;
		}

		iterator end()
		{
			return _finish;
		}

		const_iterator begin() const
		{
			return _start;
		}

		const_iterator end() const
		{
			return _finish;
		}

		size_t size() const
		{
			return _finish - _start;
		}

		size_t capacity() const
		{
			return _end_of_storage - _start;
		}

		bool empty() const
		{
			if (_finish == _start)  return true;
			else                   return false;
		}

		void reserve(size_t n)
		{
			if (n > capacity())
			{
				size_t old_size = size();
				T* temp = new T[n];
				for (int i = 0; i < old_size; i++)
				{
					temp[i] = _start[i];
				}
				delete[] _start;
				_start = temp;
				_finish = temp + old_size;
				_end_of_storage = temp + n;
			}
		}

		void resize(size_t n, T val = T())
		{
			if (n < size())
			{
				_finish = _start + n;
			}
			if (n > size())
			{
				reserve(n);
				while (_finish < _start + n)
				{
					*_finish = val;
					++_finish;
				}
			}
		}

		void push_back(const T& x)
		{
			if (capacity() < size() + 1)
			{
				reserve(capacity() == 0 ? 4 : capacity() * 2);
			}
			*_finish = x;
			_finish++;
		}

		void pop_back()
		{
			assert(!empty());
			--_finish;
		}

		iterator insert(iterator pos, const T& x, size_t n = 1)
		{
			assert(pos >= _start);
			assert(pos < _finish);
			size_t len = pos - _start;

			if (capacity() < size() + n)
			{
				if (capacity() == 0) reserve(4);
				else
				{
					reserve(capacity() * 2 < size() + n ? n : capacity() * 2);
				}
			}
			pos = _start + len;
			iterator end = _finish - 1;
			while (end >= pos)
			{
				*(end + n) = *end;
				--end;
			}
			for (int i = 0; i < n; i++)
			{
				*pos = x;
				pos++;
			}

			_finish += n;
			return _start + len;
		}

		iterator erase(iterator pos)
		{
			assert(pos >= _start);
			assert(pos < _finish);

			iterator it = pos;
			while (pos != _finish - 1)
			{
				*pos = *(pos + 1);
				pos++;
			}
			_finish--;

			return it;
		}

		T& operator[](size_t i)
		{
			assert(i < size());
			return _start[i];
		}

		const T& operator[](size_t i) const
		{
			assert(i < size());
			return _start[i];
		}

	};

	//类外面写打印函数放便打印
	//用模板没有写死，可以打印任何有迭代器的东西
	template<class Container>
	void print_container(const Container& v)
	{

		for (auto e : v)
		{
			std::cout << e << " ";
		}
		std::cout << std::endl;
	}
}

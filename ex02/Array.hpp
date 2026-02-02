
#pragma once

#include <exception>
#include <stdexcept>

template <typename T>
class Array
{
	public:
		Array() : _size(0), _data(NULL) {};
		Array(unsigned int n) : _size(n), _data(NULL) {
			if (_size == 0)
				return;
			_data = new T[_size]();
		};

		Array(const Array& copy) : _size(copy._size), _data(NULL)
		{
			if (_size == 0)
				return;
			
			_data = new T[_size];
			unsigned int i = 0;
			while (i < _size)
			{
				_data[i] = copy._data[i];
				i++;
			}
		}

		Array& operator=(const Array& other)
		{
			if (this == &other)
				return *this;
			
			T* new_data = NULL;

			if (other._size != 0)
			{
				new_data = new T[other._size];
				unsigned int i = 0;
				while (i < other._size)
				{
					new_data[i] = other._data[i];
					i++;
				}
			}

			delete[] _data;
			_data = new_data;
			_size = other._size;

			return *this;
		}
		
		T& operator[](unsigned int index)
		{
			if (index >= _size)
			{
				throw std::out_of_range("Index out of range");
			}
			return _data[index];
		}

		const T& operator[](unsigned int index) const
		{
			if (index >= _size)
			{
				throw std::out_of_range("Index out of range");
			}
			return _data[index];
		}

		~Array() {
			delete[] _data;
		}

		unsigned int size() const
		{
			return this->_size;
		}

	private:
		unsigned int 	_size;
		T* 				_data;

};
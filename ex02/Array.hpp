#pragma once

#include <iostream>
#include <cstdlib> // For rand() and srand()
#include <ctime>

template <typename T>
class Array
{
	private:
		T *array;
		unsigned int _size;
	public:
		Array(): array(NULL), _size(0){}
		Array(const Array& other): array(new T[other._size]), _size(other._size)
		{
			for (size_t i = 0; i < other._size; i++)
				array[i] =	other.array[i];
		}
		Array& operator=(const Array& other)
		{
			if (this != &other)
			{
				delete []array;
				_size = other._size;
				array = new T[_size];
				for (size_t i = 0; i < _size; i++)
					array[i] = other.array[i];
			}
			return *this;
		}
		~Array(){ delete []array;}

		Array(unsigned int n): array(new T[n]),  _size(n){}
		T& operator[](unsigned int i){
			if (i >= _size)
				throw std::out_of_range("Index out of bounds");
			return array[i];
		}
		const T& operator[](unsigned int i) const{
			if (i >= _size)
				throw std::out_of_range("Index out of bounds");
			return array[i];
		}
		unsigned int size() const{
			return _size;
		}
};

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <string>
#include <iostream>
#include <exception>

template<typename T>
class Array
{
private:
    T* _array;
    unsigned int n;

public:
    Array();
    Array(unsigned int n);
    Array(const Array &copy);
    Array& operator=(const Array &other);
    ~Array();

    T& operator[](unsigned int index);
    const T& operator[](unsigned int index) const;
    
    unsigned int size() const;

    class OutOfBounds : public std::exception
    {
		public:
			virtual const char* what() const throw();
    };
};

template<typename T>
Array<T>::Array() : _array(NULL), n(0) {}

template<typename T>
Array<T>::Array(unsigned int n) : n(n)
{
    _array = new T[n]();
}

template<typename T>
Array<T>::Array(const Array &copy) : n(copy.n)
{
	_array = new T[n];
	for (unsigned int i = 0; i < n; i++)
		_array[i] = copy._array[i];
}

template<typename T>
Array<T>& Array<T>::operator=(const Array &other)
{
    if (this != &other)
    {
        delete[] _array;
        n = other.n;
        _array = new T[n];
        for (unsigned int i = 0; i < n; i++)
            _array[i] = other._array[i];
    }
    return *this;
}

template<typename T>
Array<T>::~Array()
{
    delete[] _array;
}

template<typename T>
T& Array<T>::operator[](unsigned int index)
{
    if (index >= n)
        throw OutOfBounds();
    return _array[index];
}

template<typename T>
const T& Array<T>::operator[](unsigned int index) const
{
    if (index >= n)
        throw OutOfBounds();
    return _array[index];
}

template<typename T>
unsigned int Array<T>::size() const
{
    return n;
}

template<typename T>
const char* Array<T>::OutOfBounds::what() const throw()
{
    return "Index out of bounds";
}

#endif
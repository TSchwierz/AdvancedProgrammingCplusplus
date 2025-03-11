#ifndef ARRAY_HH
#define ARRAY_HH
#include <iostream>

template<class T>
class Array {
public:

  Array(int size) : _size(size) {
    _arr = new T[_size] ;
  }


  Array(const Array& other) : _size(other._size) {
    _arr = new T[other._size] ;

    // Copy elements
    for (int i=0 ; i<_size ; i++) {
      _arr[i] = other._arr[i] ;
    }
  }

  ~Array() {
    delete[] _arr ;
  }


  Array& operator=(const Array& other) 
  {
    if (&other==this) return *this ;
    if (_size != other._size) {
      resize(other._size) ;
    }
    for (int i=0 ; i<_size ; i++) {
      _arr[i] = other._arr[i] ;
    }
    return *this ;
  }

  T& operator[](int index) {
    if (index < _size and index >= 0) {
      return _arr[index] ;
      }
    else{
      std::cerr << "index " << index << "outside of size " << _size << std::endl;
      //throw std::out_of_range();
    }
  }
  const T& operator[](int index) const {
    if (index < _size and index >=0) {
      return _arr[index] ;
      }
    else{
      std::cerr << "index " << index << "outside of size " << _size << std::endl;
      return (T)(-1);
    }
  }

  int size() const { return _size ; }

  void resize(int newSize) {
    // Allocate new array
    T* newArr = new T[newSize] ;

    // Copy elements
    for (int i=0 ; i<_size ; i++) {
      newArr[i] = _arr[i] ;
    }

    // Delete old array and install new one
    delete[] _arr ;
    _size = newSize ;
    _arr = newArr ;
  }


private:
  int _size ;
  T* _arr ;
} ;

#endif

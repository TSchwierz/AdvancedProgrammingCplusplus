#ifndef ARRAY_HH
#define ARRAY_HH
#include <iostream>

template<class T>
class Array {
public:

  Array(int size, T default_value) : _size(size) {
    _arr = new T[_size] ;
    _default = default_value;
    for (int i=0 ; i<_size ; i++) {
      _arr[i] = _default ;
    }
  }

  Array(const Array& other, T default_value) : _size(other._size) {
    _arr = new T[other._size] ;
    _default = default_value;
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
    _default = other._default;
    return *this ;
  }

  T& operator[](unsigned int index) {
    if(index >= _size){
      resize(index+1);
    }
    return _arr[index];
  }
  const T& operator[](unsigned int index) const {
    if(index >= _size){
      throw std::invalid_argument("Index is out of range of const array size. Use non-constant version to automatically resize");
    }
    return _arr[index];
  }

  int size() const { return _size ; }

private:
  int _size ;
  T* _arr ;
  T _default;

  void resize(int newSize) {
    if (newSize<_size){
      throw std::invalid_argument("new size should be larger than the existing one");
    }

    // Allocate new array
    T* newArr = new T[newSize] ;

    // Copy elements
    for (int i=0 ; i<_size ; i++) {
      newArr[i] = _arr[i] ;
    }
    for (int j=_size; j < newSize; j++){
      newArr[j] = _default;
    }

    // Delete old array and install new one
    delete[] _arr ;
    _size = newSize ;
    _arr = newArr ;
  }
} ;

#endif

#include <cstring>
#include <stdexcept>
#ifndef STRING_HH
#define STRING_HH
class String {
public:

  String(const char* str="") : _s(0) { insert(str) ; }
  String(const String& a)  : _s(0) { insert(a._s) ; }
  ~String() { delete[] _s ; }

  int length() const { return _len ; }
  const char* data() const { return _s ; }

  String& operator=(const String& other){
    if (&other == this)
      return *this;
    insert(other._s);
    return *this;
  }

  String& operator+=(const String& other){
    char* combined = join(_s, other._s);
    insert(combined);
    delete[] combined;
    return *this;
  }

  operator const char*() const{
     return _s;
  }

  String operator()(int start, int stop){
    if (start < 0 or stop >= _len or stop < start)
      throw std::invalid_argument( "received incorrect index values" );
    int len = stop-start+1;
    char* temp = new char[len];
    strncpy(temp, _s+start, len);
    temp[len]= '\0';
    String result(temp);
    delete[] temp;
    return result;
  }

private:

  char* _s ;
  int _len ;

  void insert(const char* str) { // private helper function
     _len = strlen(str) ;
     if (_s) delete[] _s ; 
     _s = new char[_len+1] ;
    strcpy(_s,str) ;
  }

  char* join(const char* a, const char* b){ // from ex1.3 reused
    char* result = new char[strlen(a)+strlen(b)+1];
    strcpy(result, a);
    strcat(result,b);
    return result;
  } 

} ;

String operator+(String one, const String& other){
  one += other;
  return one;
}

#endif 

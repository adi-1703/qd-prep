#include "Vector.h"

Vector::Vector(int x): elem{new  int[x]}, sz{x}{}

int& Vector::operator[](int i){
    return elem[i];
}

int Vector::size(){
    return sz;
}
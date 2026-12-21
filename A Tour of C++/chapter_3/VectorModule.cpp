export module Vector;

export class Vector{
    int* elem;
    int sz;
    public:
        Vector(int x);
        int& operator[](int i);
        int size();
};

Vector::Vector(int x): elem{new int[x]}, sz{x}{}

int& Vector::operator[](int i){return elem[i];}

int Vector::size(){return sz;}
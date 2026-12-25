#include<bits/stdc++.h>
using namespace std;

class Vector{
    int* elem;
    int sz;
    public:
        Vector(int s): elem{nullptr}, sz{0}  {
            if(s<0){
                throw length_error("Wrong length");
            }
            elem = new int[s];
            sz=s;
        }

        Vector( Vector& a): elem{new int[a.sz]}, sz{a.sz}{
             for(int i=0;i<sz;i++){
                elem[i]=a[i];
             }
        }

        int& operator[](int i){
            return elem[i];
        }

        Vector& operator=(Vector &a){
            if(this!= &a){
                int* temp= new int[a.sz];
                sz=a.sz;
                for(int i=0;i<sz;i++){
                    temp[i]=a[i];
                }
                delete[] elem;
                elem=temp;
            }
            return *this;
        }

        Vector(Vector&& a): elem{a.elem},sz{a.sz}{
            a.elem=nullptr;
            a.sz=0;
        }

        Vector& operator=(Vector&& a){
            if(this!= &a){
                delete[] elem;
                elem=a.elem;
                sz=a.sz;
                a.elem=nullptr;
                a.sz=0;
            }
            return *this;
        }

        ~Vector(){
            delete[] elem;
        }

};

int main(){
    // calls to all the function in the class
    Vector a(5);	//size constructor	creating from an int
    Vector b = a;	//copy constructor	b is being created, from an lvalue
    Vector c(a);	//copy constructor	same thing, different syntax
    Vector d = move(a);	//move constructor	d is being created, from an rvalue
    Vector e(5);
    e = b;	//copy assignment	e already exists, source is an lvalue
    e = std::move(b);	//move assignment	e already exists, source is an rvalue
    e = Vector(4);	//size constructor, then move assignment	Vector(4) is a temporary, which is an rvalue

}
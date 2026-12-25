#include<bits/stdc++.h>
using namespace std;

class Vector{
    int* elem;
    int sz;
    public:
        Vector(int x):  elem{new int[x]}, sz{x}{}
        int& operator[](int i){
            if(i<0 || i>=sz)throw out_of_range{"Operator[]"};
            return elem[i];
        }
        int size(){
            return sz;
        }
};

int user(int x) noexcept
{
    int p=x+5;
    Vector vec(6);
    try{
        cout<<vec[6]<<endl;
    }
    catch(const exception &e){
        cout<<e.what()<<endl;
    }
    // cout<<vec[6]<<endl;
    return p;
}

// int count=0; count will be ambigous cuz we used std namespace

int main(){
    // count++;
    // cout<<count<<endl;
    Vector v(6);
    for(int i=0;i<6;i++)v[i]=i+3;
    // for(int i=0;i<6;i++)cout<<v[i];
    // cout<<v[6]<<endl;
    for(int i=0;i<9;i++){
        try{
            cout<<v[i]<<endl;
        }
        // catch(const out_of_range &err){
        catch(const exception &err){
            cout<<err.what()<<endl;
        }
    }
    // assert(v.size()==6);
    // Vector vec(-3); bad_array_new_length
    const int bal=10;
    static_assert(bal==10,"Bal is not 10");


    int x=user(5);
    cout<<x<<endl;

}
#include<bits/stdc++.h>
using namespace std;

class Vector{
    private:
        int* elem;
        int sz;
    public:
        Vector(int s) : elem{new int[s]}, sz{s} {}
        int& operator[](int i){
            return elem[i];
        }
        int size(){return sz;}
};

int main(){
    int x;
    cin>>x;
    Vector v(x);
    v[1]=1;
    for(int i=0;i!=x;i++)cin>>v[i];
}


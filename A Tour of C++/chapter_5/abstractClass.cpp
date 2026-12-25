#include<bits/stdc++.h>
using namespace std;

class Container{
    public:
        virtual int& operator[](int) =0;
        virtual int size() =0;
        virtual ~Container(){}
};

int  main(){
    int x=5;
    cout<<x<<endl;
    Container c;
}
#include<bits/stdc++.h>
using namespace std;
struct Vector{
        int* first;
        int sz;
    };

void initializeVector(Vector& v,int sz){
    v.first=new int[sz];
    v.sz=sz;   
}
int main(){ 
    Vector v;
    int x;
    cin>>x;
    initializeVector(v,x);
    for(int i=0;i<x;i++){
        cin>>v.first[i];
    }
    for(int i=0;i<v.sz;i++){
        cout<<v.first[i]<<" ";
    }
    cout<<endl;
}
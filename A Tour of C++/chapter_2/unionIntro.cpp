#include<bits/stdc++.h>
using namespace std;
struct Node{
    int x;
    Node* pt;
    Node(int xx): x{xx}, pt{nullptr}{} 
};

enum class Type{ptr,name};

struct Entry{
    string name;
    Type t;
    Node* n;
    int i;
};

union Value{
    Node* node;
    int num;
};

struct Entry2{
    string name;
    Type t;  //  t is discriminant
    Value v;
};

// Variant  - encapsulation of discriminant and union into one class 
struct Entry3{
    string name;
    variant<Node*,int> v;
};

void prtt(Entry3* pe){
    if(holds_alternative<Node*>(pe->v)){
        // cout<<get<int>(pe->v)<<endl;
        cout<<(get<Node*>(pe->v))->x<<endl;

    }
    else{
        cout<<get<int>(pe->v)<<endl;
        // cout<<pe->name<<endl;
    }
}

int main(){
    // cout<<sizeof(Value);
    Entry3 et;
    et.name="Adi";
    et.v=42;
    Node nd(12);

    et.v=new Node(3);
    et.v=&nd;
    prtt(&et);
}
#include<bits/stdc++.h>
using namespace std;

class Complex{
    int re,im;
    public:
        Complex(int a,int b): re{a},im{b}{};
        void prt(){
            cout<<re<<"+"<<im<<"i"<<endl;
        }
        Complex& operator+=(Complex a){
            this->re+=a.re;
            this->im+=a.im;
            return *this;
        }
        Complex& operator-=(Complex b){
            this->re-=b.re;
            this->im-=b.im;
            return *this;
        }
};


int main(){
    Complex a(4,3),b(1,5);
    a.prt();
    b.prt();
    a+=b;
    a.prt();
    a-=b;
    a.prt();
}
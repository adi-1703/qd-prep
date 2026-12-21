#include<bits/stdc++.h>
import Vector;

using namespace std;
int main(){
    Vector v(6);
    for(int i=0;i<6;i++)cin>>v[i];
    int sum=0;
    for(int i=0;i<6;i++)sum+=v[i];
    cout<<sum<<endl;
}
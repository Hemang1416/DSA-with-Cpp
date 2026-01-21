#include<bits/stdc++.h>
using namespace std;

class A
{
public:
int a , b;
    void calculation()
    {
    
    cin>>a;
    cin>>b;
    cout<<"Sum is :"<<a+b<<endl;
    cout<<"DIff is :"<<a-b<<endl;
    cout<<"Product is :"<<a*b<<endl;
    cout<<"Devide is :"<<a/b<<endl;
    cout<<"Reminder is :"<<a%b<<endl;
    }
};
int main(){
    
    
    A ob1;
    ob1.calculation();
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
 
class loop{
public:
    void A(){
    int n;
    cin>>n;
    if(n>0){
        cout<<"Positive Number";
    }
    else{
        cout<<"Negative Number";
    }
    }
};
int main(){
    loop ob1;
    ob1.A();
    return 0;
}
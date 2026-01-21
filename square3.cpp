#include<bits/stdc++.h>
using namespace std;

int main(){
    int i;
    int j;
    int m=5;
    int n=5;
    
    for(i=0;i<m;i++){
        char ch='A';
        for(j=0;j<n;j++){
             cout<<ch<<" ";
             ch=ch+1;
        }
        cout<<endl;
    }
    return 0;

}
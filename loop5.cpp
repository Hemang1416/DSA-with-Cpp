#include<bits/stdc++.h>
using namespace std;

int main(){
     int oddSum=0;
     int n=5;
     for(int i=1;i<=n;i++){
        if(i%2 !=0){
            oddSum=oddSum+i;        //or sum+=i   
        }
        
     }
     cout<<"oddSum of N number is: "<<oddSum;
     return 0;
}
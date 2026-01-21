#include<bits/stdc++.h>
using namespace std;
class A{
    public:
    void explainVector(){
        vector<int> v;
        v.push_back(1);
        v.push_back(2);
        v.push_back(3);
        v.push_back(4);
        v.push_back(5);
        v.emplace_back(6);
        cout<<v[5];
    }
};
int main(){
    A ob1;
    ob1.explainVector();
    return 0;
}
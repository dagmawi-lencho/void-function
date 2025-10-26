#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void greet(){ cout<<"Hello\n"; }
void printSum(int a,int b){ cout<<a<<" + "<<b<<" = "<<(a+b)<<"\n"; }
void inc(int &v,int d=1){ v+=d; }
void swapI(int &a,int &b){ swap(a,b); }
void printV(const vector<int>&v){ for(size_t i=0;i<v.size();++i) cout<<v[i]<<(i+1<v.size()? " ":"\n"); }

int main(){
    greet();
    printSum(3,4);
    int x=10; inc(x); cout<<"x="<<x<<"\n"; inc(x,5); cout<<"x="<<x<<"\n";
    int a=1,b=2; swapI(a,b); cout<<"a="<<a<<", b="<<b<<"\n";
    vector<int> n={5,3,8,1}; printV(n); sort(n.begin(),n.end()); printV(n);
    return 0;
}

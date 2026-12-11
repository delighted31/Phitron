#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    cout<<min(a,b)<<endl;
    cout<<max(a,b)<<endl;
    cout<<min({3,432,4234,424,21,431,43})<<endl;
    swap(a,b);
    cout<<a<<" "<<b<<endl;
}
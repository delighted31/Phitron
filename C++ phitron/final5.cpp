#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    string nm;
    int cls;
    char s;
    int id;
    int math_marks;
    int eng_marks;
    int total=math_marks+eng_marks;    
};
bool cmp(const Student&x,const Student&y) {
      return (x.eng_marks!=y.eng_marks) ? x.eng_marks>y.eng_marks : (x.math_marks!=y.math_marks) ? x.math_marks>y.math_marks : x.id<y.id;

}
int main(){
    int n;
    cin>>n;
    Student a[n];
    for(int i=0;i<n;i++){
        cin>>a[i].nm>>a[i].cls>>a[i].s>>a[i].id>>a[i].math_marks>>a[i].eng_marks;
    }
    sort(a,a+n,cmp);
    for(int i=0;i<n;i++){
        cout<<a[i].nm<<" "<<a[i].cls <<" "<<a[i].s<<" "<<a[i].id<<" "<<a[i].math_marks<<" "<<a[i].eng_marks<<endl;
    }
}
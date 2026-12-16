#include <iostream>

using namespace std;
void times(int total,int h,int m ,int s ){
h=total/3600;
m=(total%3600)/60;
s=total%60;
cout<<h<<" hours"<<m<<" minutes"<<s<<" seconds"<<endl;
}
int main(){
    int total,h,m,s;
    cout<<"Enter total seconds"<<endl;
    cin>>total;
    times(total,h,m,s);





    return 0;
}


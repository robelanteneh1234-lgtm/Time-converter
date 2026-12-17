#include <iostream>
using namespace std;

int main() {
    int n;
    double mark;
    double sum=0;
    double average;
    int i=1;
    cout<<"to calculate the total sum enter the number of students "<<endl;
    cin>>n;
    for(i=1;i<=n;i++){
      cout<<"enter the mark of the student"<<endl;
            cin>>mark;
        if (mark>=0){
        sum+=mark;
        average=sum/n;
        }
        else{
            cout<<"Invalid mark!"<<endl;
            n+=1;
        }
    }
    cout<<"the average is "<<average<<endl;
        

    return 0;
}
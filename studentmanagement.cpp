#include<iostream>
using namespace std;
int main(){
int n=0;
float average;
cout<<"Enter n: ";
cin>>n;
for(int i=0;i<=n;i++)
{cout<<i<<endl;}
float total=0;
float score[n];
for(int j=0;j<=n;j++){
cout<<"Enter score: ";
cin>>score[j];
total+=score[j];}
average=total/n;
cout<<average<<endl;
if (average>=70&&average<=100){
cout<<"A"<<endl;
}
else if (average>=60&&average<=69){
cout<<"B"<<endl;
}else if (average>=50&&average<=59){
cout<<"C"<<endl;
}else if (average>=40&&average<=49){
cout<<"D"<<endl;
}else
{cout<<"FAIL!";}
return 0;
}

#include<iostream>
using namespace std;
class student
{
public:
string nm[100];
int age[100],reg[100];
virtual void sort()=0;
virtual void read()=0;
//virtual void display()=0;
};
class btech : public student
{
public:
       int m[50];
       int temp ;
       string temp1;
      void read()
{
for(int i=0;i<4;i++){
cout<<"enter name"<<i<<" :";
cin>>nm[i];
cout<<"enter age"<<i<<"  :";
cin>>age[i];
cout<<"enter registration no."<<i<<"  :";
cin>>reg[i];
cout<<"enter mark:";
cin>>m[i];
}}
void sort()
{
for(int i=0;i<4-1;i++)
{for(int j=0;j<4-i-1;j++){
if(m[j]>m[j+1])
{temp=m[j];
temp1=nm[j];
m[j]=m[j+1];
nm[j]=nm[j+1];
 m[j+1]=temp;
nm[j+1]=temp1;
}}}
cout<<"btech students in increasing order of marks\n";
for(int i=0;i<4;i++)
{cout<<nm[i]<<" "<<m[i]<<"\n";}
}};
/*void display()
{cout<<"btech students in increasing order of marks\n";
for(int i=0;i<4;i++)
{cout<<nm[i]<<" "<<m[i];}
}};*/
class mtech : public student
{
public:
int gpa[50];
int temp;
string temp1;
void read()
{
for(int i=0;i<4;i++){
cout<<"enter name"<<i<<" :";
cin>>nm[i];
cout<<"enter age"<<i<<"  :";
cin>>age[i];
cout<<"enter registration no."<<i<<"  :";
cin>>reg[i];
cout<<"enter gpa :";
cin>>gpa[i];
}}
void sort()
{
for(int i=0;i<3;i++)
{for(int j=0;j<3-i;j++){
if(gpa[j]>gpa[j+1])
{temp=gpa[j];
temp1=nm[j];
gpa[j]=gpa[j+1];
nm[j]=nm[j+1];
 gpa[j+1]=temp;
nm[j+1]=temp1;
}}}
cout<<"mtech students in increasing order of marks\n";
for(int i=0;i<4;i++)
{cout<<nm[i]<<" "<<gpa[i]<<"\n";}}
};
/*void display()
{
cout<<"mtech students in increasing order of marks\n";
for(int i=0;i<4;i++)
{cout<<nm[i]<<" "<<gpa[i];}
}};*/
int main()
{

student *ptr;
btech b;
ptr=&b;
ptr->read();
ptr->sort();
//ptr->display();

mtech m;
ptr=&m;
ptr->read();
ptr->sort();
//ptr->display();
return 0;
}

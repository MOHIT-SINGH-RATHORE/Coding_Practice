#include<iostream>
using namespace std;
class student{
    private:
            string name;
            int roll_no;
            int marks1,marks2,marks3;
            string branch;
            int total;
            int average;
    public:
        void read(){
            cout<<"Enter Student Name: ";
            getline(cin,name);
            cout<<"Enter Roll NUmber: ";
            cin>>roll_no;
            cout<<"Enter Marks: ";
            cin>>marks1>>marks2>>marks3;
            cin.ignore();
            cout<<"Enter the Branch: ";
            getline(cin,branch);
            total=marks1+marks2+marks3;
            average=total/3;

        }
        void Display(){
            cout<<"\nName: "<<name<<endl;
            cout<<"Roll No.: "<<roll_no<<endl;
            cout<<"marks1: "<<marks1<<endl;
            cout<<"marks2: "<<marks2<<endl;
            cout<<"marks3: "<<marks3<<endl;
            cout<<"Branch: "<<branch<<endl;
            cout<<"Total: "<<total<<endl;
            cout<<"Average Marks: "<<average<<endl;
        }
};
int main(){
    student s1;
    s1.read();
    s1.Display();
    return 0;
}
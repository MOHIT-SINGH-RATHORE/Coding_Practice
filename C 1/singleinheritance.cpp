#include<iostream>
using namespace std;
class Student{
    protected:
            string name;
            int rollNo;
            string address;
            string city;
    public:
            void readData(){
                cout<<"Enter Student Details:\n";
                cout<<"Enter Name: ";
                getline(cin,name);
                cout<<"Enter Roll Number: ";
                cin>>rollNo;
                cin.ignore();
                cout<<"Enter Address: ";
                getline(cin,address);
                cout<<"Enter the City: ";
                cin>>city;
            }
            void displayData(){
                cout<<"Name: "<<name<<endl;
                cout<<"Roll Number: "<<rollNo<<endl;
                cout<<"Address: "<<address<<endl;
                cout<<"City: "<<city<<endl;
            }
};
class Marks:public Student{
    private:
            int marks[3];
    public:
            void readMarks(){
                cout<<"Enter the Marks: ";
                for(int i=0;i<3;i++){
                    cin>>marks[i];
                }
            }
            void displayMarks(){
                 displayData();
                cout<<"Marks for three Subject:";
                for(int i=0;i<3;i++){
                    cout<<marks[i]<<" ";
                }
                cout<<endl;
            }
            void displayTotalAndAvg(){
                int total=0;int avg;
                for(int i=0;i<3;i++){
                    total=total+marks[i];
                }
                cout<<"Total Marks: "<<total<<endl;
                avg=total/3;
                cout<<"Average Marks: "<<avg<<endl;
            }
};
int main(){
    Marks M;
    M.readData();
    M.readMarks();
    M.displayMarks();
    M.displayTotalAndAvg();
    return 0;
}
#include<iostream>
using namespace std;
#include<string>
class Book{
    protected:
              string title;
              double price;
    public:
            void read(){
                cout<<"Enter Title of the Book: ";
                cin.ignore();
                getline(cin,title);
                cout<<"Enter price of the Book: ";
                cin>>price;
            }
            void display(){
                cout<<"Title: "<<title<<endl;
                cout<<"Price: "<<price<<endl;
            }
};
class Textbook:public Book{
    private:
            char classLevel;
            string subName;
    public:
            void read(){
                
                cout<<"Enter Class Level of the Textbook(I-V): ";
                cin>>classLevel;
                cout<<"Enter Subject Name: ";
                cin>>subName;
            }
            void display(){
                
                cout<<"Class Level: "<<classLevel<<endl;
                cout<<"Subject Name: "<<subName<<endl;
            }
};
class Novel: public Book{
    private:
            string genre;
            int pages;
    public:
           void read(){
               
                cout<<"Enter The Author: ";
                cin>>genre;
                cout<<"Enter Pages of the Book: ";
                cin>>pages;
            }
            void display(){
                
                cout<<"Writer: "<<genre<<endl;
                cout<<"Pages: "<<pages<<endl;
            }
};
int main(){
    Book b;
    Book *bookptr;
    Textbook textbook;
    Novel novel;
    bookptr=&b;
    cout<<"Enter Details for Textbook: "<<endl;
    bookptr -> read();
    cout<<"\n Displaying Textbook Details: "<<endl;
    bookptr -> display();
    return 0;
}
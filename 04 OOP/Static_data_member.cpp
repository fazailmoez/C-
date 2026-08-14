#include <iostream>
using namespace std;

class Student
{
    private:
    string name;
    static string university;

    public:

    Student(string n)
    {
        name=n;
    }

    void display()
    {
        cout<<"Name:"<<name<<endl;
        cout<<"University:"<<university<<endl;
    }
};

  string Student::university="University of Lahore";

int main()
{
    Student S1("Ali");
    Student S2("Ahmad");
    Student S3("Ahsan");

    S1.display();
    cout<<endl;
    S2.display();
    cout<<endl;
    S3.display();
    cout<<endl;


   return 0;


















}
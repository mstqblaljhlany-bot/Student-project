#include<iostream>
#include<vector>
using namespace std ;
class officer{
    private :
    double salary ;
    public:
    string name;
    int age;
    officer(string n=" ",int ag=0 ,double sa){
        cout<<"\nأهلا بالكائن الجديد ";
        cout<<endl ;
        name =n;
        age=ag;
        salary = sa;
    }
    void bo(){
        cout<<"Name is "<<name <<endl ;
        cout<<"age is "<<age<<endl;}
};
void print(){
    cout<<"اختر احد العمليات "<<endl ;
    cout<<" 1. اضافه طالب "<<endl;
    cout<<" 2. عرض بيانات الطلاب "<<endl ;
    cout<< " 3. تعديل بيانات طالب "<<endl ;
    cout<<"  4. حذف طالب "<<endl ;
    
    }
      officer newOfficer(){
        string stu;
        int ag;
        cout << "ادخل  موظف جديد ";
        cin>>stu;
        cout<<"ادخل رقم الوظف "<<endl ;
        cin>>ag;
        cout<<"ادخل راتب الموظف "<<endl ;
        book ob(stu,ag);
        return ob;}
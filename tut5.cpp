#include<iostream>
#include<iomanip>

using namespace std;

int main()
{
   /* float y;
    float x=56; 
    y=x;          //DECLARATION OF VARIABLES IS VERY IMPORTANT BEFORE PERFORMING ANY OPERATION
    cout<<x<<endl;
    cout<<y<<endl;  */


   /* int a = 75;
    float b=56.245;                    //TYPECASTING
    cout<<float(a)<<endl;
    cout<<(float)a<<endl;
    cout<<int(b)<<endl;
    cout<<(int)b<<endl;
    cout<<float(b)<<endl;

    int c=int(b);
    cout<<c; */


  /*  const float pi=3.14;
    pi=67;                     //CONSTANT VALUE
    cout<<pi;  */



    int a=5 , b=573 , c=54684362;             //SETW, ENDL --> MANIPULATORS
    cout<<setw(0)<<a<<endl;
    cout<<setw(1)<<a<<endl;
    cout<<setw(2)<<a<<endl;
    cout<<setw(5)<<b<<endl;
    cout<<setw(8)<<c<<endl;
    cout<<setw(16)<<c<<endl;
    
    
    return 0; 
}

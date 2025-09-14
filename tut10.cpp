#include<iostream>

using namespace std;

/* typedef struct emp              //STRUCTURE
{
    int sr_no;
    char first_let;
    float salary;
} name ;

int main()
{
    struct emp usha;             
    name harsh;
    struct emp arya;
    usha.sr_no = 1;
    usha.first_let = 'u';
    usha.salary = 23560000;
    harsh.salary = 54356437;

    cout<<usha.sr_no<<endl;
    cout<<usha.first_let<<endl;
    cout<<usha.salary<<endl;
    cout<<harsh.salary<<endl;



    
    return 0;
}
*/

union emp{                          //UNION
    int sr_no;
    char first_let;
    float salary;
} ;

int main(){
   /* union emp wanda;
    wanda.salary = 5378462800;
    wanda.sr_no = 67;
    cout<<wanda.sr_no<<endl; */

    enum School {name,grade,sec};                 //ENUM
    cout<<grade<<endl;
    cout<<sec<<endl;
    School x=grade;
    cout<<(x==3)<<endl;

    return 0;
}
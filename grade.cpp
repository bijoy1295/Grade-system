#include<iostream>
using namespace std;
int main()
{
    int mark;
    cout<<"Enter the mark: ";
    cin>>mark;

if(mark>=80)
{
    cout<<"A+";

}
else if(mark>=70 && mark<=79)
{
    cout<<"A";

}
else if(mark>=60 && mark<=69)
{
    cout<<"A-";
}
else if (mark>=50 && mark<=59)
{
    cout<<"B";
}
else if (mark>=40 && mark<=49)
{
    cout<<"C";
}
else if(mark>=33 && mark<=39)
{
    cout<<"D";
}
else{
    cout<<"F";
}
return 0;
}

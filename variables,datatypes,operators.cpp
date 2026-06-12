#include <iostream>
using namespace std;
int main(){
    cout<<"Mahek Advani"<<endl;
//if we write cout<<"Mahek Advani"<<endl; then it will print the name and move to the next line s used to move to the next line.
// we can also use "\n" to move to the next line.
cout<<"Mahek"<<endl<<"Advani"<<endl; // this will print Mahek and Advani in two different lines.
//DATATYPES
//INT-4 bytes
//CHAR-1 byte
int num=25;
cout<<sizeof(num)<<endl; // this will print the size of the variable age in bytes.
char grade='a';
cout<<grade<<endl; // this will print the value of the variable grade.
float PI=3.14f; // we use f to indicate that this is a float literal.
cout<<PI<<endl; // this will print the value of the variable PI.
bool isSafe=true;
cout<<isSafe<<endl; // this will print the value of the variable isSafe. It will print 1 for true and 0 for false.
int value=grade; // this will convert the character 'a' to its ASCII value which is 97.
cout<<value<<endl; // this will print the ASCII value of the character 'a'.
double price=1000.99;
int x=int(price); // this will convert the double value to int. It may cause loss of precision.This is called explicit type conversion or type casting. 
cout<<x<<endl; // this will print the value of x which is the int representation of the double value price.
int age;
cout<<"Enter your age: "; // this will prompt the user to enter their age.
cin>>age; // this will take input from the user and store it in the variable age.
cout<<"Your age is "<<age<<endl; // this will print the value of age entered by the user.
int a=10, b=20;
cout<<"sum"<<(a+b)<<endl; // this will print the sum of a and b.
cout<<"difference"<<(a-b)<<endl; // this will print the difference of a and b.
cout<<"product"<<(a*b)<<endl; // this will print the product of a and b.
cout<<"quotient"<<(a/b)<<endl; // this will print the quotient of a and b. Since a and b are integers, the result will be an integer division which will give 0.        

return 0;
}

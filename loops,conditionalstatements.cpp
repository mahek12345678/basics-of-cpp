#include <iostream>
using namespace std;
int main(){
//CONDOTIONAL STATEMENTS
    int n=10;
    if (n>0){
        cout<<"n is positive"<<endl;
    }
    else if (n<0){
        cout<<"n is negative"<<endl;
    }
    else{
        cout<<"n is zero"<<endl;
    }

    int a;
    cout<<"Enter a number: ";
    cin>>a;
    if (a%2==0){
        cout<<"a is even"<<endl;
    }
    else{
        cout<<"a is odd"<<endl;
    }

    int marks;
    cout<<"Enter marks:";
    cin>>marks;
    if(marks>=90){
        cout<<"grade A"<<endl;
    } else if(marks>=80){
        cout<<"grade B"<<endl;
    } else if(marks>=70){
        cout<<"grade C"<<endl; 
    } else if(marks>=60){  
        cout<<"grade D"<<endl;
        } else {        
        cout<<"grade F"<<endl;
    }
//to see if a character is uppercase or lowercase
    char ch;
    cin>>ch;
    if(ch>='a' && ch<='z'){
        cout<<"lowercase"<<endl;
    } else {
        cout<<"uppercase"<<endl;}
//isme ascii numbers ke through bhi check kar sakte hai, isme implicit type conversion hota hai, char ko int me convert kar ke check karta hai
//LOOPS:
int count=1;
while(count<=5){
    cout<<count<<endl;
    count+=1;
}
//agar chahte hai ki koi value m tak loop chale to 
// int m=30;
// while(count<=m){
//     cout<<count;
//     count+=1;
// }
for(int i=1; i<=5; i++){
    cout<<i<<endl;
}
//sum of numbers from 1 to n1
int n1;
cout<<"Enter a number: ";
cin>>n1;
int sum=0;
for(int i=1; i<=n1; i++){
    sum+=i;
}
cout<<"Sum of numbers from 1 to "<<n1<<" is: "<<sum<<endl;
//break statement hota hai loop ke andar, jab break statement execute hota hai to loop terminate ho jata hai, chahe loop ka condition true ho ya false
for(int i=1; i<=10; i++){
    if(i==5){
        break;
    }
    cout<<i<<endl;
}//isme sirf 5 tak print hoga, 5 ke baad loop terminate ho jayega
//sum of all odd numbers from 1 to n2
int n2;
cout<<"Enter a number: ";
cin>>n2;
for(int k=1; k<=n2; k++){
    if(k%2!=0){
        sum+=k;
    }
}
int o=10;
int p=1;
do{
    cout<<p<<endl;
    p+=1;}while(p<=o);
int j;
cin>>j;
bool isPrime=true;

for(int i=2; i<=j-1;i++){
    if(j%i==0){
        cout<<"not prime"<<endl;
        isPrime=false;
        break;
    } 
}
if(isPrime){
    cout<<"prime"<<endl;
}
return 0;

}

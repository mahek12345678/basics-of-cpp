#include <iostream>
using namespace std;
void printHello(){
    cout<<"Hello"<<endl;
}
int sum(int a,int b){
    int sum=a+b;
    return sum;
}

int min(int a,int b){
    if(a<b){
        return a;
    }
    else{
        return b;
    }
}
int sumofDigits(int n){
    int sum1=0;
    while(n>0){
        int lastdigit=n%10;
        n=n/10;
        sum1+=lastdigit;
    }
    return sum1;
}
int main(){
    printHello();
    cout<<sum(10,5)<<endl;
    cout<<min(10,5)<<endl;
    cout<<sumofDigits(567)<<endl;
    return 0;
}
#include <iostream>
using namespace std;
int main(){
    int n=4;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<j;
        }
        cout<<endl;
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<"*";
        }
        cout<<endl;
    }
       for(int i=1;i<=n;i++){
        char ch='A';
        for(int j=1;j<=n;j++){
            cout<<ch;
            ch++;
        }
        cout<<endl;
    }
    int n1=3;
    int num=1;
     for(int i=1;i<=n1;i++){
        for(int j=1;j<=n1;j++){
            cout<<num;
            num++;
        }
        cout<<endl;
    }
int n2 = 4;
for(int i = 0; i < n2; i++) {
    for(int j = 0; j <= i; j++) {
        cout << "*";
    }
    cout << endl;
}
int n3 = 4;

for(int i = 0; i <= n3; i++) {
    for(int j = 0; j <= i+1; j++) {
        cout << i+1;
    }
    cout << endl;
}

return 0;
}
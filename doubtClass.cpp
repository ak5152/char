#include<iostream>
using namespace std;

void replaceCharacter(char arr[]){
    int i=0;
    while(arr[i]!='\0'){
        if(arr[i]=='b'){
            arr[i]='z';
        }
        i++;
    }
}
void uppercase(char arr[]){
    int i=0;
    while(arr[i]!='\0'){
        arr[i]=arr[i]-'a'+'A';
        i++;
    }
}

int main(){
    
    // int a[5] = {1,2,3,4,5};
    char b[] = {'a','b','c','d','e','f','b','b','b','g','\0'};
    
    replaceCharacter(b);
    // string c[5] = {"abc","def","ghi","jkl","mno"};
    // cout<<a<<endl;
    // cout<<b<<endl;
    // cout<<c<<endl;
    cout<<b<<endl;
    uppercase(b);
    cout<<b<<endl;
    return 0; 
}
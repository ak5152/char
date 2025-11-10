#include<iostream>
using namespace std;
int getlength(char arr[],int n){
    int i=0;
    while(arr[i]!='\0'){
        i++;
    }
    
    return i;
}

void getReverse(char arr[],int n){
    int s=0;
    int length=getlength(arr,n);
    int e=length-1;
    while(s<=e){
        swap(arr[s],arr[e]);
        s++;
        e--;
    }
}

bool checkPalindrome(char arr[],int n){
    int s=0;
    int length=getlength(arr,n);
    int e=length-1;
    while(s<=e){
        if(arr[s]!=arr[e]){
            return false;
        }
        s++;
        e--;
    }
    return true;
}

int main(){
    char arr[1000];
    cin>>arr;
    
    // getReverse(arr,1000);
    bool ans =checkPalindrome(arr,1000);
    cout<<ans;
    
    return 0;
}
#include<iostream>
using namespace std;
int main(){
    int num=3749;
    string roman[]={"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","III","II","I"};
    int nums[]={1000,900,500,400,100,90,50,40,10,9,5,4,3,2,1};

    string ans="";

    for(int i=0;i<15;i++){
      while(num>=nums[i]){
        ans+=roman[i];
        num-=nums[i];
      }
    }
    cout<<endl;
    cout<<ans;
    return 0;
}
#include<iostream>
using namespace std;
int main(){
    //integer->stack memory
    // int a=5;
    // cout<<a<<endl;

    // //integer->heap memory
    // int *p=new int;
    // *p=2;
    // cout<<*p<<endl;

    // delete p;
    // //stack array
    // // int arr[5]={0};
    // // cout<<arr[0]<<" "<<arr[1]<<" "<<arr[2]<<endl;

    // //array->heap
    // int *brr=new int[5];
    // cout<<brr[0]<<" "<<brr[1]<<" "<<brr[2]<<endl;

    // //2d array using stack

    // // int arr[2][4]={
    // //     {1,2,3,4},
    // //     {5,6,7,8}
    // // };

    // //2d array using heap

    int** arr=new int*[4];

    for(int i=0;i<4;i++){
        arr[i] = new int[3];
    }

    for(int i=0;i<4;i++){
        for(int j=0;j<3;j++){
            cin>>arr[i][j];
        }
    }
    cout<<endl;
    for(int i=0;i<4;i++){
        for(int j=0;j<3;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    //freeing the memory
    for(int i=0;i<4;i++){
        delete[]arr[i];
    }



    return 0;
}
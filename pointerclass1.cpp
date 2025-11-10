#include<iostream>
using namespace std;
int main(){
    char ch[100]="babbar";
    // cout<<ch;
    char *cptr=ch;
    cout<<ch<<endl;
    cout<<&ch<<endl;
    cout<<ch[0]<<endl;
    cout<<&cptr<<endl;
    cout<<*cptr<<endl;
    cout<<*(cptr+4)<<endl;
    //SPECIAL DHYAN RAKHNA HAI NICHE WALE STATEMENT KA
    //YADI HUM POINTER KO PRINT KARTE HAI TO PURA STRING HI PRINT HO JAEGI
    cout<<cptr<<endl;

    //ISME HUM GALTI KARTE HAI
    cout<<cptr+2<<endl;

    cout<<endl<<endl<<endl<<endl;
    char ch[100]="RacecaR";
    char *cptr=&ch[0];
    
    
    
    return 0;
}
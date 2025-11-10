#include<iostream>
using namespace std;
int main()
{
    // string str;
    // cout<<"Enter a string: ";
    // getline(cin,str,'\n');
    // cout<<"The entered string is: "<<str;
    // return 0;

    // string name="Hello";
    // cout<<name[0]<<endl;
    // cout<<name.at(0)<<endl;
    // cout<<name.front()<<endl;
    // cout<<name.back()<<endl;
    // cout<<name.length()<<endl;

    // auto it=name.begin();
    // while(it!=name.end())
    // {
    //     cout<<*it<<endl;
    //     it++;
    // }
    // name.clear();
    // if(name.empty()){
    //     cout<<"String is empty"<<endl;
    // }
    // else{
    //     cout<<"string is not empty";
    // }

    // string str1="Hello";
    // string str2="World";
    // string ans=str1+str2;
    // cout<<ans<<endl;
    // cout<<str1.append(str2)<<endl;

    //AGAR KISI STRING KA SUBPART NIKALNA CHAHTE HAI TOH SUBSTR FUNCTION USE KARTE HAI
    // string str="Hello World";
    //DHYAN DO YE SUBSTR SUBPART KO PRINT KARNE KE LIYE HOTA HAI BALKI ERASE KARNA HAI TO erase KA USE KARNA.
    // cout<<str.substr(6,5)<<endl; //World
    // cout<<str.substr(6)<<endl; //World
    
      string stra="Hello bhai aap kaise ho please batao na yaar";
      string strb="bhai";
    //   string ans=stra.find(strb);
    //   cout<<ans<<endl; //6
    //   cout<<stra.find(strb)<<endl; //6

    // if(stra.find(strb)!=string::npos){
    //     cout<<"Found"<<endl;
    // }
    // else{
    //     cout<<"Not Found"<<endl;
    // }


     //EQUAL STRING KE CASE ME ANSWER ZERO AAEHGA
    // string ashu="Hello";
    // string nishu="Hello";
    // cout<<ashu.compare(nishu)<<endl; //0


    string ashu="hindalko";
    string nishu="Hello";
    cout<<ashu.compare(nishu)<<endl; //1


}
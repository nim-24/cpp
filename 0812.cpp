#include <iostream> 
#include <windows.h>
#include <string> 
using namespace std;
int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    string h="sdf";
    for(int i=0;i<h.length();i++)
    {
        for(int o=0;o<=(int)h[i];o++)
        {
            cout<<char(o);
            if(o==(int)h[i])cout<<char((int)h[i]);
        } 
    }


    string str1;
    cin>>str1;
    for(int i=0;i<str1.length();i++)
    {
           cout << char((int)str1[i]+3)<<" "; 
    }



    string str;
    cin>>str;
    bool y;
    for(int i=0;i<str.length();i++)
    {
        if((int)str[i]>=65&&(int)str[i]<=113) 
        {
           y=true;
        }
        else {y=false; break;}
    }
    if(y==true) cout<<"в строке не только кирилица или ее вообще нет";
    else cout<<"в строке только кирилица";
    char f = 'A';
    char g = 'я';
    cout <<(int)f<<(int)g; 65-113
}

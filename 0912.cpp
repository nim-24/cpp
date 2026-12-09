#include <iostream> 
#include <windows.h>
#include <vector>
using namespace std;
int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    string sl;
    char bukva;
    vector<char>bukv;
    cout <<"загадайте слово на латинице"<<endl;
    cin>>sl;
    int itog=0;
    for(int i=1;i<=sl.length();i++)
    {
        cout<<"введите букву ";
        cin>>bukva;
        if((int)sl[i-1]==(int)bukva){cout<<"вы угадали эту букву"<<endl;bukv.push_back(bukva);itog++;}
        else {cout<<"не угадали"<<endl;}
        cout<<"осталось попыток: "<<sl.length()-i<<endl;
    }
    if(itog==sl.length()){cout<<"слово угадано";}
    else {cout<<"слово не угадано";}

    // string slovo;
    // cin>>slovo;
    // for(int i=0;i<=slovo.length();i++)
    // {
    //     for()
    // }
}

//загаданное слово string, vector<char> для угаданных букв, подсчет попыток
//найти самую частую букву в тексте написанным пользователем

#include <iostream> 
#include <windows.h>
#include <filesystem>
#include <fstream>
#include <vector>
using namespace std;
namespace g
{
    int c = 1;
    namespace b
    {
        int c = 2;
    }
} 
int c =3;
static int count =0;

int recursive(int a)
{
    // switch (a)
    // {
    //     case 0: return 1;
    //     default:
    //         ::count++;
    if(a<=0){return 1;}
    else {return a*recursive(a-1);}
    
    // }
}
int main()
{
    cout<<c;
    cout<<g::b::c;
    cout<<g::c<<endl;
    // cout<<;
    cout<<recursive(5);
}











// struct Student
// {
//     string name;
//     int ago;
//     double average;
// };

// struct Cars
// {
//     string model;
//     int sil;
//     int kuzov;
// };


// int main1()
// {
//     SetConsoleCP(65001);
//     SetConsoleOutputCP(65001);
//     Cars c[3] = {{"марк2",280,90},{"корвет",405,6},{"карина ед",180,200}};
//     ofstream out("cars.txt");
//     for (int i = 0; i < 3; i++)
//     {
//         out << c[i].model << ' ' << c[i].sil << ' ' << c[i].kuzov << "\n";
//     }
//     out.close();
//     ifstream in("cars.txt");
//     Cars best;
//     best.kuzov = 1000000; 
//     while (in >> c[0].model >> c[0].sil >> c[0].kuzov)
//     {
//         cout << "модель: " << c[0].model << " мощность: " << c[0].sil
//         << " расход: " << c[0].kuzov << endl;

//         double dist = 500.0 / c[0].kuzov;

//         if (dist > 500.0 / best.kuzov)
//         {
//             best = c[0];
//         }
//     }
//     cout << best.model << " машина, которая проедет больше на 5 л"
//          << " (" << 500.0 / best.kuzov << " км)" << endl;
//     cout<<"второе задание";
// }

// int second(const vector<int>& a) 
// {
//     int max1 = -2147483648;
//     int max2 = -2147483648;

//     for (int i = 0; i < (int)a.size(); ++i) {
//         if (a[i] > max1) {
//             max2 = max1;
//             max1 = a[i];
//         } else if (a[i] > max2 && a[i] != max1) {
//             max2 = a[i];
//         }
//     }
//     return max2; 
// }

// int main() 
// {
//     SetConsoleCP(65001);
//     SetConsoleOutputCP(65001);
    
//     vector<int> arr; 
//     int n = sizeof(arr) / sizeof(arr[0]);

//     int res = second(arr, n);
//     if (res == -2147483648) {
//         cout << "второго по величине элемента нет\n";
//     } else {
//         cout << "второй по величине: " << res << "\n"; 
//     }

//     return 0;
// }



    // Student s[3] = {{"андрей",16,5.0},{"адександр",17,2.5},{"ярослав",18,1.0}};
    // ofstream out("student.txt");
    // for(int i =0; i<3;i++)
    // {
    //     out<<s[i].name<<' '<<s[i].ago<<s[i].average<<' '<<"\n";
    // }
    // out.close();
    // ifstream in("student.txt");
    // Student best;
    // best.average=0;
    // while (in>>s[0].name>>s[0].ago>>s[0].average)
    // {
    //     cout<<"имя: "<<s[0].name<<" возвраст"<<s[0].ago<<" средний балл"<<s[0].average<<endl;
    //     if(best.average = s[0].average)
    //     {
    //         best = s[0];    
    //         best.average = s[0].average;
    //         best.name = s[0].name;
    //     }
    // }
    // cout<<best.name<<" студент с юольшим баллом"<<best.average;
    


    // // bool exist = filesystem::exists("number.txt");
    // cout<<"первое задание - вывести в консоль все четные числа из файла"<<endl;
    // ifstream chtenie("number.txt");
    // int x;
    // while(chtenie>>x)
    // {
    //     if(x%2==0){cout<<x<<" ";}
    // }
    // cout<<endl;
    // cout<<"второе задание - записать в файл дынные авторизации login password сделать авторизацию по данным из файла"<<endl;
    // ofstream insert("container.txt");
    // insert <<"login555"<<endl<<"password333";
    // ifstream read("container.txt");
    // string s;
    // string f;
    // cout<<"введите пароль"<<" ";
    // cin>>f;
    // while(read>>s)
    // {
    //     if(s==f){cout<<"вы авторизовались";break;}
    //     else{cout<<"пока что неправильно";}
    // }
    // cout<<"третье задание - сделать порграмму которая обходит всю папку и ищет в ней слово или символ указанный в консоли, при нахождении меняет на '*'";
    // for (auto entry : filesystem::recursive_directory_iterator("."))
    // {if(entry.path().extension()==".txt") {}}



    // string h="sdf";
    // for(int i=0;i<h.length();i++)
    // {
    //     for(int o=0;o<=(int)h[i];o++)
    //     {
    //         cout<<char(o);
    //         if(o==(int)h[i])cout<<char((int)h[i]);
    //     } 
    // }


    // string str1;
    // cin>>str1;
    // for(int i=0;i<str1.length();i++)
    // {
    //        cout << char((int)str1[i]+3)<<" "; 
    // }



    // string str;
    // cin>>str;
    // bool y;
    // for(int i=0;i<str.length();i++)
    // {
    //     if((int)str[i]>=65&&(int)str[i]<=113) 
    //     {
    //        y=true;
    //     }
    //     else {y=false; break;}
    // }
    // if(y==true) cout<<"в строке не только кирилица или ее вообще нет";
    // else cout<<"в строке только кирилица";
    // char f = 'A';
    // char g = 'я';
    // cout <<(int)f<<(int)g; 65-113

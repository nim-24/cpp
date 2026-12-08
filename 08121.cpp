#include <iostream> 
#include <windows.h>
#include <vector>
#include <set>
using namespace std;
struct Student
{
    string name;
    int age;
    string group;
};

int main() 
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    Student u;
    u.name = "петр";
    u.age = 12;
    u.group = "3-h";

}



struct Point
{
    int x;
    int y;
    int z;
    int operator+(const Point& pt)const
    {
        return x+ pt.x;
    }
    int operator-(const Point& pt)const
    {
        return y- pt.x;
    }
    int operator/(const Point& pt)const
    {
        return x/ pt.z;
    }
    int operator*(const Point& pt)const
    {
        return z* pt.x;
    }
};





int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    vector<Student> st;
    while(true)
    {
        Student stud;
        stud.age = 12;
        stud.group = "6-y";
        stud.name = "ddd";
        if (stud.name == "0") 
            break;
        st.push_back(stud);
    }
    for(int x : st)
    {
        cout<<x;
    }
}

  // vector<int> a = {3, 1, 2, 3, 4, 2, 1};
    // set<int> unique_set(a.begin(), a.end());
    // vector<int> result(unique_set.begin(), unique_set.end());
    // for (int x : result) {
    //     cout << x << " ";
    // }



    // vector<int> a;
    // int x;

    // while (cin >> x) 
    // {
    //     if(x==5) continue;
    //     a.push_back(x);
    // }
    // for (int i = 0; i < a.size(); i++) 
    // {
    // cout << a[i] << ' ';
    // }


    // v.push_back(10); //добавляет в конец 10
    // v.pop_back(); //убирает последний элемент
    // v.size();//возвращает размер массива 
    // v.resize(n+1);//добавляет ячейки
    // v[1000];//юез провки границ
    // v.at(1000);//с проверкой
    //сохранить в массиве только уникальные ячейки 
    //вывести пересечение двух массивов

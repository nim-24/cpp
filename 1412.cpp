#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <windows.h>
template <typename T>
void processArray(vector<T>& arr) 
{
    for (int i = 0; i < arr.size(); i++)
        cin >> arr[i];

    sort(arr.begin(), arr.end());

    for (int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
}

int main() 
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    int type, n;

    cout << "1 - int, 2 - double, 3 - string: ";
    cin >> type;

    cout << "размер массива: ";
    cin >> n;

    if (type == 1) 
    {
        vector<int> arr(n);
        processArray(arr);
    }
    else if (type == 2) 
    {
        vector<double> arr(n);
        processArray(arr);
    }
    else if (type == 3) 
    {
        vector<string> arr(n);
        processArray(arr);
    }
}

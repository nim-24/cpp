#include <iostream>
#include <windows.h>
using namespace std;
double average1(int arr[], int n)
{
    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }

    return (double)sum / n;
}

double average2(int arr[][100], int n, int m)
{
    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            sum += arr[i][j];
        }
    }

    return (double)sum / (n * m);
}

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    int n, m;
    int arr1[100];
    int arr2[100][100];

    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> arr1[i];
    }

    cout << average1(arr1, n) << endl;

    cin >> n >> m;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> arr2[i][j];
        }
    }

    cout << average2(arr2, n, m);

    return 0;
}


#include <iostream>
#include <windows.h>
using namespace std;

int min1(int arr[], int n)
{
    int min = arr[0];

    for (int i = 1; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }

    return min;
}

int min2(int arr[][100], int n, int m)
{
    int min = arr[0][0];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (arr[i][j] < min)
            {
                min = arr[i][j];
            }
        }
    }

    return min;
}

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    int n, m;
    int arr1[100];
    int arr2[100][100];

    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> arr1[i];
    }

    cout << min1(arr1, n) << endl;

    cin >> n >> m;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> arr2[i][j];
        }
    }

    cout << min2(arr2, n, m);

    return 0;
}

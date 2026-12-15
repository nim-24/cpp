#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <random>
#include <algorithm>
using namespace std;
cout<<"задание 1";
struct Car {
    string brand;
    string model;
    int year;
    double fuelPer100Km;
};
void saveCars(const vector<Car>& cars, const string& filename) {
    ofstream file(filename);

    if (!file) {
        cout << "не удалось открыть файл для записи.\n";
        return;
    }
    for (const Car& car : cars) {
        file << car.brand << ' '
             << car.model << ' '
             << car.year << ' '
             << car.fuelPer100Km << '\n';
    }
}
void readAndPrintCars(const string& filename) {
    ifstream file(filename);
    if (!file) {
        cout << "не удалось открыть файл для чтения.\n";
        return;
    }
    Car car;
    while (file >> car.brand >> car.model >> car.year >> car.fuelPer100Km) {
        cout << car.brand << ' ' << car.model
             << ", год: " << car.year
             << ", расход: " << car.fuelPer100Km << " л/100 км\n";
    }
}
void printBestCar(const string& filename) {
    ifstream file(filename);
    if (!file) {
        cout << "не удалось открыть файл для чтения.\n";
        return;
    }
    Car car, best;
    bool found = false;
    double bestDistance = 0;
    while (file >> car.brand >> car.model >> car.year >> car.fuelPer100Km) {
        if (car.fuelPer100Km <= 0) continue;
        double distance = 500.0 / car.fuelPer100Km;
        if (!found || distance > bestDistance) {
            best = car;
            bestDistance = distance;
            found = true;
        }
    }
    if (found) {
        cout << "дальше всех на 5 л проедет: "
             << best.brand << ' ' << best.model
             << " (" << bestDistance << " км)\n";
    } else {
        cout << "подходящих машин нет.\n";
    }
}
 cout<<"задание 2";
int secondLargest(const vector<int>& numbers) {
    if (numbers.size() < 2) return -1;
    int largest = numbers[0];
    int second = -1;
    for (int number : numbers) {
        if (number > largest) {
            second = largest;
            largest = number;
        } else if (number < largest && number > second) {
            second = number;
        }
    }
    return second;
}
cout<<"задание 3";
vector<vector<int>> createMatrix(int rows, int cols) {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(0, 99);
    vector<vector<int>> matrix(rows, vector<int>(cols));
    for (auto& row : matrix)
        for (int& value : row)
            value = dist(gen);
    return matrix;
}
void printMatrix(const vector<vector<int>>& matrix) {
    for (const auto& row : matrix) {
        for (int value : row)
            cout << value << '\t';
        cout << '\n';
    }
}
cout<<"задание 4";
void printNumbers(int N) {
    int count = 0;

    for (int i = 1; i <= N; i++) {
        if ((i % 3 == 0 || i % 5 == 0) && i % 15 != 0) {
            cout << i << ' ';
            count++;
        }
    }
    cout << "\nКоличество: " << count << '\n';
}
int main() {
    cout<<"задание 1";
    vector<Car> cars = {
        {"Toyota", "Corolla", 2020, 7.0},
        {"Honda", "Civic", 2022, 6.5},
        {"Lada", "Vesta", 2021, 8.0}
    };
    saveCars(cars, "cars.txt");
    readAndPrintCars("cars.txt");
    printBestCar("cars.txt");
    
    cout<<"задание 2";
    vector<int> numbers = {4, 9, 2, 7, 9};
    cout << "\nвторой по величине: " << secondLargest(numbers) << '\n';
    
    cout<<"задание 3";
    auto matrix = createMatrix(3, 4);
    cout << "\nматрица:\n";
    printMatrix(matrix);
    matrix.clear(); 
    
    cout<<"задание 4";
    int N;
    cout << "\nвведите N: ";
    cin >> N;
    printNumbers(N);
    return 0;
}

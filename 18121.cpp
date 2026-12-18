#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;

struct Student {
    string name;
    int grade;
};

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    int n;
    cin >> n;

    vector<Student> students(n);

    for (auto &s : students) {
        cin >> s.name >> s.grade;
    }

    sort(students.begin(), students.end(),
        [](const Student &a, const Student &b) {
            if (a.grade != b.grade)
                return a.grade > b.grade;
            return a.name < b.name;
        });

    for (const auto &s : students) {
        cout << s.name << " " << s.grade << '\n';
    }
}

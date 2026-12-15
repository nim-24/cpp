#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cctype>
using namespace std;
int main() 
{
    cout<<"задание 1";
    string word;
    cout << "введите слово: ";
    cin >> word;
    int vowels = 0;
    string upperWord = word;
    for (int i = 0; i < word.length(); i++) 
    {
        char c = tolower(word[i]);

        if (c == 'a' || c == 'e' || c == 'i' ||
            c == 'o' || c == 'u' || c == 'y') 
        {
            vowels++;
        }
        upperWord[i] = toupper(word[i]);
    }
    cout << "длина: " << word.length() << '\n';
    cout << "гласных: " << vowels << '\n';
    cout << "первая буква: " << word[0] << '\n';
    cout << "последняя буква: " << word[word.length() - 1] << '\n';
    cout << "в верхнем регистре: " << upperWord << '\n';

    cout<<"задание 2";
    int n;
    cout << "\nсколько слов ввести? ";
    cin >> n;
    vector<string> words(n);

    for (int i = 0; i < n; i++) 
    {
        cin >> words[i];
    }

    string shortest = words[0];
    string longest = words[0];

    for (int i = 1; i < n; i++) 
    {
        if (words[i].length() < shortest.length()) 
        {
            shortest = words[i];
        }

        if (words[i].length() > longest.length()) 
        {
            longest = words[i];
        }
    }

    cout << "самое короткое: " << shortest << '\n';
    cout << "самое длинное: " << longest << '\n';

    return 0;
}

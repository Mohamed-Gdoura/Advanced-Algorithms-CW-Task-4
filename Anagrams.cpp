#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

bool areAnagrams(string a, string b) {
    if (a.size() != b.size())
        return false;
    
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    return a == b;
}

int main() {
    string w1, w2;
    cout << "Enter first word: ";
    cin >> w1;
    cout << "Enter second word: ";
    cin >> w2;

    if (areAnagrams(w1, w2))
        cout << "The words are anagrams.\n";
    else
        cout << "The words are not anagrams.\n";

    return 0;
}
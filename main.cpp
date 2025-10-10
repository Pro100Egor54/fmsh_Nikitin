#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string encrypt (string s, int key) {
    if (key < 0) {
        key = -key;
        for (auto& c : s) {
            bool is_up = isupper(c);
            c = tolower(c);
            if (c - key >= 'a')  c = c - key;
            else {
                c = 'z' - (('a' - 1) - (c - key));
            }
            if (is_up) c = toupper(c);
        }
        return s;
    }

    else if (key > 0) {
        for (auto& c : s) {
            bool is_up = isupper(c);
            c = tolower(c);
            if (c + key <= 'z')  c = c + key;
            else {
                c = 'a' + (c + key - ('z' + 1));
            }
            if (is_up) c = toupper(c);
        }
        return s;
    }
}

string decrypt (string s, int key) {
    return encrypt(s, -key);
}

int main() {
    cout << "print 1 > encrypt" << endl;
    cout << "print 2 > decrypt" << endl;
    int choice;
    cin >> choice;

    string s = "Base";
    cout << "String: " << endl;
    getline(cin, s);
    int key;
    cout << "Key: " << endl;
    cin >> key;

    if (choice == 1) {
        cout << encrypt(s, key);
    }
    else if (choice == 2) {
        cout << decrypt(s, key);
    }

    return 0;
}
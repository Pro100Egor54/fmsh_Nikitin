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
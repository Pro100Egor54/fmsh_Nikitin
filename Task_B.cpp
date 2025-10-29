#include "Task_B.h"
#include <string>
#include <cctype>
using namespace std;

void encypt_xor(string& text, string key) {
    for (int i = 0; i < text.size(); i++) {
        int i_key = i % key.size();
        text[i] = text[i] ^ key[i_key];
    }
}
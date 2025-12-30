#include <iostream>
using namespace std;

string encrypt(string text) {
    string result = "";

    for (int i = 0; i < text.length(); i++) {
        if (text[i] == 'a' || text[i] == 'i' || text[i] == 'u' ||
            text[i] == 'e' || text[i] == 'o' ||
            text[i] == 'A' || text[i] == 'I' || text[i] == 'U' ||
            text[i] == 'E' || text[i] == 'O') {

            result += '*';      // vokal jadi *
        }
        else {
            result += text[i]; // selain vokal tetap
        }
    }

    return result;
}

int main() {
    cout << encrypt("Yogyakarta") << endl;
    return 0;
}
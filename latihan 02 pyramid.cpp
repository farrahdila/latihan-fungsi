#include <iostream>
using namespace std;

void pyramid(int height, int type) {

    for (int i = 1; i <= height; i++) {

        if (type == 1) { // rata kanan
            for (int s = 0; s < height - i; s++)
                cout << " ";
        }
        else if (type == 2) { // center
            for (int s = 0; s < height - i; s++)
                cout << " ";
        }

        int stars = (type == 2) ? (2 * i - 1) : i;

        for (int k = 0; k < stars; k++)
            cout << "*";

        cout << endl;
    }
}

int main() {
    pyramid(5, 0);
    cout << endl;

    pyramid(5, 1);
    cout << endl;

    pyramid(5, 2);
    return 0;
}
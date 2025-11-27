#include <iostream>
using namespace std;

int main() {
    int v[] = {8, 3, 1, 2, 4};
    int n = sizeof(v) / sizeof(v[0]);
    int pas = 1;

    cout << "Vector initial: ";
    for (int i = 0; i < n; ++i) {
        cout << v[i] << " ";
    }
    cout << "\n\n";

    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (v[j] > v[j + 1]) {
                // Schimbam
                int temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;

                // Afisam vectorul dupa schimbare
                cout << "Pasul " << pas << ": ";
                for (int k = 0; k < n; ++k) {
                    cout << v[k] << " ";
                }
                cout << endl;
                pas++;
            }
        }
    }

    cout << "\nVector final: ";
    for (int i = 0; i < n; ++i) {
        cout << v[i] << " ";
    }

    return 0;
}

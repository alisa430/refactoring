#include <iostream>

using namespace std;

int main() {
    int s = 5;
    int* p = new int[s];

    for(int i = 0; i < s; i++) {
        p[i] = (i + 1) * 10;
    }

    int sum = 0;
    for(int i = 0; i < s; i++) {
        sum += p[i];
    }

    cout << "Average: " << (float)sum / s << endl;

    // Ресурс не звільнено!
    return 0;
}

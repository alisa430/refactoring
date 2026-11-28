#include <iostream>
#include <vector>

using namespace std;

int main() {
    const int arraySize = 5;

    if(arraySize > 0) {
        // Used vector instead of new/delete because its destructor is called automatically
        std::vector<int> numbers( arraySize );

        for(int i = 0; i < arraySize; i++) {
            numbers[i] = (i + 1) * 10;
        }

        int sum = 0;
        for(int i = 0; i < arraySize; i++) {
            sum += numbers[i];
        }

        cout << "Average: " << static_cast<double>(sum) / arraySize << endl;
    } else {
        cout << "The number of elements is zero or negative" << endl;
    }

    return 0;
}

#include <iostream>
#include <string>

using namespace std;

int main() {
    string s = "programming fundamentals and software engineering";
    char mc = s[0];
    int mx = 0;

    for(size_t i = 0; i < s.length(); i++) {
        int c = 0;
        for(size_t j = 0; j < s.length(); j++) {
            for(size_t k = j; k <= j; k++) {
                if(s[i] == s[k] && s[i] != ' ') {
                    c++;
                }
            }
        }
        if(c > mx) {
            mx = c;
            mc = s[i];
        }
    }

    cout << "Most frequent: " << mc << " (" << mx << " times)" << endl;
    return 0;
}

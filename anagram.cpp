#include <iostream>
#include <string>

using namespace std;

int main() {
    string str1 = "listen";
    string str2 = "silent";
    int is_anagram = 1;

    if(str1.length() != str2.length()) {
        is_anagram = 0;
    } else {
        for(size_t i = 0; i < str1.length(); i++) {
            int found = 0;
            for(size_t j = 0; j < str2.length(); j++) {
                if(str1[i] == str2[j]) {
                    found = 1;
                    str2[j] = ' '; // помічаємо як використаний
                    break;
                }
            }
            if(found == 0) {
                is_anagram = 0;
            }
        }
    }

    if(is_anagram) cout << "Anagrams" << endl;
    else cout << "Not anagrams" << endl;

    return 0;
}

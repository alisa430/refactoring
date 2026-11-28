#include <algorithm>
#include <iostream>
#include <string>

using namespace std;

int main() {
    string firstWord = "listen";
    string secondWord = "silent";
    bool areAnagrams = false;

    // Left initial useful optimisation - not comparing two strings with different lengths
    if(firstWord.length() == secondWord.length()) {
        // If the sorted strings are equal, the original words are anagrams
        sort(firstWord.begin(), firstWord.end());
        sort(secondWord.begin(), secondWord.end());

        areAnagrams = (firstWord == secondWord);
    }

    if(areAnagrams) cout << "Anagrams" << endl;
    else cout << "Not anagrams" << endl;

    return 0;
}

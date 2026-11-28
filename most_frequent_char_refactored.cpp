#include <iostream>
#include <string>

using namespace std;

int main() {
    string textInput = "programming fundamentals and software engineering";

    // Array for counting how many times each character appears.
    // The index corresponds to the character's ASCII code.
    int frequency[256] {};

    // Stores the highest character frequency found so far.
    int maxFrequency {};

    // Stores the character with the highest frequency found so far.
    char mostFrequentChar {};

    for( char currentChar : textInput ) {
        // Not checking control characters because it wasn't asked for
        if( currentChar == ' ' )
            continue;

        // Increment the frequency of the current character and store the updated count.
        const int currentFrequency = ++frequency[static_cast<unsigned char>(currentChar)];

        // Check whether the current character is now the most frequent one.
        if( currentFrequency > maxFrequency ) {
            maxFrequency = currentFrequency;
            mostFrequentChar = currentChar;
        }
    }

    if( maxFrequency > 0 )
        cout << "Most frequent: " << mostFrequentChar << " (" << maxFrequency << " times)" << endl;
    else
        cout << "The text is empty" << endl;

    return 0;
}
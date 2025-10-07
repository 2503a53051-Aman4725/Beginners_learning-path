#include <iostream>
#include <string>
#include <cctype>

int main() {
    std::string word = "programming";
    int count = 0;
    for (char character : word) {
        char lower_char = tolower(character);
        // Check if it's a letter
        if (isalpha(lower_char)) {
            // Check if it's NOT a vowel
            if (!(lower_char == 'a' || lower_char == 'e' || lower_char == 'i' || lower_char == 'o' || lower_char == 'u')) {
                count++;
            }
        }
    }
    std::cout << count << std::endl; // Output: 8
    return 0;
}
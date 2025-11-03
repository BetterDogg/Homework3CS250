#ifndef GUESSED_LETTERS_H
#define GUESSED_LETTERS_H

#include <vector>
#include <iostream>
using namespace std;

class GuessedLetters {
private:
    vector<char> m_guessed;

public:
    void addLetter(char ch) {
        m_guessed.push_back(toupper(ch));
    }

    string getLetters() {
        string letters = "";
        for (char c : m_guessed) {
            letters += c;
            letters += ' ';
        }
        return letters;
    }
};

#endif

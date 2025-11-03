#ifndef WORD_H
#define WORD_H

#include <string>
#include <vector>
using namespace std;

class Word {
private:
    vector<char> m_currentWord;
    string m_word;

public:
    Word(string word) : m_word(word) {
        m_currentWord = vector<char>(word.size(), '_');
    }

    string getWord() {
        string display = "";
        for (char c : m_currentWord) {
            display += c;
            display += ' ';
        }
        return display;
    }

    void addLetter(char ch) {
        for (size_t i = 0; i < m_word.size(); ++i)
            if (tolower(m_word[i]) == tolower(ch))
                m_currentWord[i] = m_word[i];
    }

    bool findLetter(char ch) {
        for (char c : m_word)
            if (tolower(c) == tolower(ch))
                return true;
        return false;
    }

    bool solved() {
        for (char c : m_currentWord)
            if (c == '_') return false;
        return true;
    }
};

#endif

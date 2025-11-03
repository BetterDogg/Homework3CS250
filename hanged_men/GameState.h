#ifndef GAMESTATE_H
#define GAMESTATE_H

#include <vector>
#include <string>
using namespace std;

class GameState {
private:
    vector<string> m_state;
    vector<string> m_allStates;
    int m_nextState;

public:
    GameState(vector<string> states)
        : m_allStates(states), m_nextState(0) {}

    string getState() {
        string result = "Game state: ";
        for (string part : m_state) result += part + " ";
        return result;
    }

    void addState() {
        if (m_nextState < (int)m_allStates.size())
            m_state.push_back(m_allStates[m_nextState++]);
    }

    bool gameOver() {
        return m_state.size() == m_allStates.size();
    }
};

#endif

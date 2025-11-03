#ifndef ANIMAL_H
#define ANIMAL_H

#include <string>
#include <vector>
using namespace std;

class Animal {
protected:
    int m_numberLegs;
    string m_name;
    vector<string> m_bodyParts;

public:
    Animal(int legs, string name, vector<string> parts)
        : m_numberLegs(legs), m_name(name), m_bodyParts(parts) {}

    int getNumberLegs() { return m_numberLegs; }
    string getName() { return m_name; }
    vector<string> getBodyParts() { return m_bodyParts; }
};

class Cow : public Animal {
public:
    Cow() : Animal(4, "Cow", {"Head", "Body", "LeftFrontLeg", "LeftBackLeg", "RightFrontLeg", "RightBackLeg"}) {}
};

class Insect : public Animal {
public:
    Insect() : Animal(6, "Insect", {"Head", "Body", "LeftFrontLeg", "LeftMiddleLeg", "LeftBackLeg", "RightFrontLeg", "RightMiddleLeg", "RightBackLeg"}) {}
};

#endif

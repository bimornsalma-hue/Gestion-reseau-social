#pragma once
#include <iostream>
#include <string>
using namespace std;

class Publication {
    string contenu;
    string date;
public:
    Publication(const string& contenu, const string& date);
    friend ostream& operator<<(ostream& os, const Publication& p);
};

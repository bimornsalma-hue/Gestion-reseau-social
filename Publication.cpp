#include "Publication.h"
using namespace std;

Publication::Publication(const string& contenu, const string& date)
    : contenu(contenu), date(date) {}

ostream& operator<<(ostream& os, const Publication& p) {
    return os << "[" << p.date << "] " << p.contenu;
}

#include "evil.h"

Evil::evil() {
    name = "Злодей"; health = 10; damage = 5; armor = 3;
}
Evil::Evil(string name) : evil() { this->name = name; }
Evil::Evil(string name, unsigned int damage) : evil(name) { this->damage = damage; }
Evil::Evil(string name, unsigned int damage, unsigned int health) : Evil(name, damage) { this->health = health; }
Evil::Evil(string name, unsigned int damage, unsigned int health, unsigned int armor) : Evil(name, damage, health) { this->armor = armor; }
Evil::~evil() {
    cout << name << " Деструктурируется шаг за шагом" << endl;
}
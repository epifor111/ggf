#pragma once
#include "npc.h"

class evil : public npc {
public:
    evil();
    evil(string name);
    evil(string name, unsigned int damage);
    evil(string name, unsigned int damage, unsigned int health);
    evil(string name, unsigned int damage, unsigned int health, unsigned int armor);
    ~evil() override;
};
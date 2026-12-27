#pragma once
#include "warrior.h"
#include "wizard.h"

class Paladin : public Warrior, public Wizard {
public:
    Paladin();
    void Create() override;
    void GetInfo() override;
    void Relaculate() override;
    ~Paladin() override;
};
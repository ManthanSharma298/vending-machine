#pragma once

#include "CoffeeMachineState.h"

// Forward declarations to avoid circular includes
class CoffeeMachine;
class Coffee;

class SelectingState : public CoffeeMachineState {
public:
    void selectCoffee(CoffeeMachine* machine, Coffee* coffee) override;
    void insertMoney(CoffeeMachine* machine, int amount) override;
    void dispenseCoffee(CoffeeMachine* machine) override;
    void cancel(CoffeeMachine* machine) override;
};

#pragma once

#include "../CoffeeMachine.h"
#include "../Coffee.h"

class CoffeeMachine;
class Coffee;

class CoffeeMachineState {
public:
    virtual void selectCoffee(CoffeeMachine* machine, Coffee* coffee) = 0;
    virtual void insertMoney(CoffeeMachine* machine, int amount) = 0;
    virtual void dispenseCoffee(CoffeeMachine* machine) = 0;
    virtual void cancel(CoffeeMachine* machine) = 0;

    virtual ~CoffeeMachineState() = default;
};
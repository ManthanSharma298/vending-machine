#pragma once

#include "CoffeeMachineState.h"
#include "../CoffeeMachine.h"
#include "../Coffee.h"

class CoffeeMachine;
class Coffee;

class OutOfIngredientState: public CoffeeMachineState {
    void selectCoffee(CoffeeMachine* machine, Coffee* coffee) override;
    void insertMoney(CoffeeMachine* machine, int amount) override;
    void dispenseCoffee(CoffeeMachine* machine) override;
    void cancel(CoffeeMachine* machine) override;   
};
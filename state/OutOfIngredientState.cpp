#pragma once

#include "CoffeeMachineState.h"
#include "../CoffeeMachine.h"
#include "../Coffee.h"
#include "OutOfIngredientState.h"

class CoffeeMachine;
class Coffee;

void OutOfIngredientState::selectCoffee(CoffeeMachine* machine, Coffee* coffee) {
    cout << "Sorry, the machine is out of ingredients." << endl;
}
void OutOfIngredientState::insertMoney(CoffeeMachine* machine, int amount) {
    cout << "Sorry, the machine is out of ingredients." << endl;
}
void OutOfIngredientState::dispenseCoffee(CoffeeMachine* machine) {
    cout << "Sorry, the machine is out of ingredients." << endl;
}
void OutOfIngredientState::cancel(CoffeeMachine* machine) {
    machine->reset();
    machine->setState(new ReadyState());
}
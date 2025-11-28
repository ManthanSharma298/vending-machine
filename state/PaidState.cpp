#pragma once

#include "CoffeeMachineState.h"
#include "../CoffeeMachine.h"
#include "OutOfIngredientState.h"
#include "../Coffee.h"
#include "../Inventory.h"
#include "PaidState.h"

void PaidState::selectCoffee(CoffeeMachine* machine, Coffee* coffee) {
    cout << "Cannot select another coffee now." << endl;
}
void PaidState::insertMoney(CoffeeMachine* machine, int amount) {
    cout << "Already paid. Please wait for your coffee." << endl;
}
void PaidState::dispenseCoffee(CoffeeMachine* machine) {
    Inventory* inventory = Inventory::getInstance();
    Coffee* coffee = machine->getSelectedCoffee();

    if (!inventory->hasIngredients(coffee->getRecipe())) {
        cout << "Sorry, out of ingredients for " << coffee->getCofeeType() << endl;
        machine->setState(new OutOfIngredientState());
        cancel(machine);
        return;
    }

    inventory->deductIngredients(coffee->getRecipe());
    coffee->prepare();

    int change = machine->getMoneyInserted() - coffee->getPrice();
    if (change > 0)
        cout << "Returning change: " << change << endl;

    machine->reset();
    machine->setState(new ReadyState());
}
void PaidState::cancel(CoffeeMachine* machine) {
    cout << "Transaction cancelled." << endl;
    machine->reset();
    machine->setState(new ReadyState());
}
#include "SelectingState.h"
#include "../CoffeeMachine.h"
#include "../Coffee.h"
#include "PaidState.h"
#include "ReadyState.h"
#include <iostream>
using namespace std;

void SelectingState::selectCoffee(CoffeeMachine* machine, Coffee* coffee) {
    cout << "Already selected. Please pay or cancel." << endl;
}

void SelectingState::insertMoney(CoffeeMachine* machine, int amount) {
    machine->setMoneyInserted(amount);
    int curTotal = machine->getMoneyInserted();
    Coffee* coffee = machine->getSelectedCoffee();

    cout << "Inserted " << amount << ". Total: " << curTotal << endl;
    if (curTotal >= coffee->getPrice()) {
        machine->setState(new PaidState());
    }
}

void SelectingState::dispenseCoffee(CoffeeMachine* machine) {
    cout << "Please insert money first." << endl;
}

void SelectingState::cancel(CoffeeMachine* machine) {
    cout << "Transaction cancelled." << endl;
    machine->reset();
    machine->setState(new ReadyState());
}

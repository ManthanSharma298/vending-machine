#include "ReadyState.h"
#include "SelectingState.h"
#include "../CoffeeMachine.h"
#include "../Coffee.h"
#include <iostream>
using namespace std;

void ReadyState::selectCoffee(CoffeeMachine* machine, Coffee* coffee) {
    machine->setState(new SelectingState());
    machine->setSelectedCoffee(coffee);
    cout << coffee->getCofeeType() << " selected. Price: " << coffee->getPrice() << endl;
}

void ReadyState::insertMoney(CoffeeMachine* machine, int amount) {
    cout << "Please select a coffee first." << endl;
}

void ReadyState::dispenseCoffee(CoffeeMachine* machine) {
    cout << "Please select a coffee first." << endl;
}

void ReadyState::cancel(CoffeeMachine* machine) {
    cout << "Nothing to cancel." << endl;
}

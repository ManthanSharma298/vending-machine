#include <iostream>
#include <vector>
#include "CoffeeMachine.h"
#include "Inventory.h"
#include "enums/CoffeeType.h"
#include "enums/Ingredient.h"
using namespace std;

int main() {
    // get instances
    CoffeeMachine* machine = CoffeeMachine::getInstance();
    Inventory* inventory = Inventory::getInstance();

    cout << "Initialize--------------\n\n";
    inventory->addStock(Ingredient::COFFEE_BEANS, 50);
    inventory->addStock(Ingredient::WATER, 500);
    inventory->addStock(Ingredient::MILK, 200);
    inventory->addStock(Ingredient::SUGAR, 100);
    inventory->addStock(Ingredient::CARAMEL_SYRUP, 50);
    inventory->printStock();


    cout << "\n--- SCENARIO 1: Buy a Latte (Success) ---" << endl;
    machine->selectCoffee(CoffeeType::LATTE);
    machine->insertMoney(200);
    machine->insertMoney(50);
    machine->dispenseCoffee();
    inventory->printStock();



    return 0;
}
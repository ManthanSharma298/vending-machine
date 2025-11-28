#pragma once


#include "state/CoffeeMachineState.h"
#include "state/ReadyState.h"
#include "Coffee.h"
#include "enums/CoffeeType.h"
#include "factory/CoffeeFactory.h"
#include <vector>


class CoffeeMachine {
    CoffeeMachineState* state;
    Coffee* selectedCoffee;
    static CoffeeMachine* instance;
    int moneyInserted;

    CoffeeMachine() {
        state = new ReadyState();
        selectedCoffee = nullptr;
        moneyInserted = 0;
    }   

public:

    static CoffeeMachine* getInstance() {
        if (!instance) {
            instance = new CoffeeMachine();
        }
        return instance;
    }

    void selectCoffee(CoffeeType type) {
        Coffee* coffee = CoffeeFactory::createCoffee(type);
        state->selectCoffee(this, coffee);
    }

    void insertMoney(int amount) { state->insertMoney(this, amount); }
    void dispenseCoffee() { state->dispenseCoffee(this); }
    void cancel() { state->cancel(this); }

    // Setters and getters
    void setSelectedCoffee(Coffee* coffee) {
        if (selectedCoffee) delete selectedCoffee;
        selectedCoffee = coffee;
    }
    Coffee* getSelectedCoffee() const { return selectedCoffee; }

    void setState(CoffeeMachineState* newState) {
        if (state) delete state;
        state = newState;
    }
    CoffeeMachineState* getState() const { return state; }

    void setMoneyInserted(int money) { moneyInserted = money; }
    int getMoneyInserted() const { return moneyInserted; }

    void reset() {
        if (selectedCoffee) {
            delete selectedCoffee;
            selectedCoffee = nullptr;
        }
        moneyInserted = 0;
    }

    ~CoffeeMachine() {
        if (state) delete state;
        if (selectedCoffee) delete selectedCoffee;
    }
};

CoffeeMachine* CoffeeMachine::instance = nullptr;
#pragma once

#include "enums/Ingredient.h"
#include <string>
#include <iostream>
#include <map>
using namespace std;


class Coffee {
protected:
    // steps
    void grindBeans() {
        cout << "- Grinding fresh coffee beans." << endl;
    }

    void brew() {
        cout << "- Brewing coffee with hot water." << endl;
    }

    void pourIntoCup() {
        cout << "- Pouring into a cup." << endl;
    }
    virtual void addContents() = 0;

public:
    void prepare() {
        cout << "Preparing your coffee!!\n";
        grindBeans();
        brew();
        pourIntoCup();

        cout << "Your " << getCofeeType() << " is ready\n";
    }

    virtual string getCofeeType() const = 0;
    virtual int getPrice() const = 0;
    virtual map<Ingredient, int> getRecipe() const  = 0;
};
#pragma once

#include "../Coffee.h"
#include "../enums/Ingredient.h"

class Cappuchino: public Coffee {
protected:
    void addContents() override {
        cout << "- Adding steamed milk and foam." << endl;
    }
public:
    string getCofeeType() const override {
        return "Cappuccino";
    }
    
    int getPrice() const override {
        return 250;
    }
    map<Ingredient, int> getRecipe() const override {
        return {
            {Ingredient::MILK, 7},
            {Ingredient::SUGAR, 4},
            {Ingredient::WATER, 8},
            {Ingredient::COFFEE_BEANS, 10}
        };
    }
};
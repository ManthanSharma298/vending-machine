#pragma once

#include "../Coffee.h"
#include "../enums/Ingredient.h"

class Espresso: public Coffee {
protected:
    void addContents() override {}
public:
    string getCofeeType() const override {
        return "Espresso";
    }
    
    int getPrice() const override {
        return 150;
    }
    map<Ingredient, int> getRecipe() const override {
        return {
            {Ingredient::SUGAR, 4},
            {Ingredient::WATER, 10},
            {Ingredient::COFFEE_BEANS, 10}
        };
    }
};
#pragma once

#include "../Coffee.h"
#include "../enums/Ingredient.h"

class Latte: public Coffee {
protected:
    void addContents() override {
        cout << "- Adding steamed milk." << endl;
    }
public:
    string getCofeeType() const override {
        return "Latte";
    }
    
    int getPrice() const override {
        return 200;
    }
    map<Ingredient, int> getRecipe() const override {
        return {
            {Ingredient::MILK, 14},
            {Ingredient::SUGAR, 4},
            {Ingredient::WATER, 3},
            {Ingredient::COFFEE_BEANS, 10}
        };
    }
};
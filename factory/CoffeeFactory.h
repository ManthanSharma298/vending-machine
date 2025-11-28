#pragma once

#include "../enums/CoffeeType.h"
#include "../models/Cappuchino.h"
#include "../models/Espresso.h"
#include "../models/Latte.h"

class CoffeeFactory {
public:
    static Coffee* createCoffee(CoffeeType type) {
        if (type == CoffeeType::CAPPUCCINO) {
            return new Cappuchino();
        }
        else if (type == CoffeeType::LATTE) {
            return new Latte();
        }
        else if (type == CoffeeType::ESPRESSO) {
            return new Espresso();
        }
        else {
            throw invalid_argument("Unsupported coffee type");
        }
    }
};
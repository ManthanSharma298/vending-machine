#pragma once

#include "./enums/Ingredient.h"
#include <iostream>
#include<map>
#include <mutex>
using namespace std;

class Inventory {
    static Inventory* instance;
    map<Ingredient, int> stock;
    mutex mtx;

    Inventory() {}

public:
    static Inventory* getInstance() {
        if (!instance) {
            instance = new Inventory();
        }
        return instance;
    }

    void addStock(Ingredient ing, int qty) {
        lock_guard<mutex> lock(mtx);
        stock[ing] += qty;
    }

    void deductIngredients(const map<Ingredient, int>& recipe) {
        lock_guard<mutex> lock(mtx);
        if (!hasIngredients(recipe)) {
            cout << "Not enough ingredients to make coffee." << endl;
            return;
        }

        for (const auto& r: recipe) {
            Ingredient ing = r.first;
            stock[ing] -= r.second;
        }
    }

    bool hasIngredients(const map<Ingredient, int>& recipe) {
        lock_guard<mutex> lock(mtx);
        for (const auto& r: recipe) {
            Ingredient ing = r.first;
            if (stock[ing] < r.second) return false;
        }
        return true;
    }

    void printStock() {
        lock_guard<mutex> lock(mtx);
        cout << "--- Current Inventory ---" << endl;
        for (const auto& entry : stock) {
            cout << static_cast<int>(entry.first) << ": " << entry.second << endl;
        }
        cout << "-------------------------" << endl;
    }

};

Inventory* Inventory::instance = nullptr;

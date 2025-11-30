#include "warehouse.h"
#include <iostream>
#include <map>
#include <string>

using namespace std;

map<string, Warehouse> electronics;
map<string, Warehouse> tools;
map<string, Warehouse> toys;
map<string, Warehouse> transports;
map<string, Warehouse> furniture;
map<string, Warehouse> dishes;
map<string, int> sold = { {"Income", 0} };
map<string, Warehouse>* current;

// Implement the Warehouse constructor
Warehouse::Warehouse(string category, string name, int amount, int price, string brand)
    : category(category), name(name), amount(amount), price(price), brand(brand) {}

// Implement the Electronic class methods
Electronic::Electronic(string category, string name, int amount, int price, string brand)
    : Warehouse(category, name, amount, price, brand) {
    current = &electronics;
}

void Electronic::add_product() {
    if (current->find(name) != current->end()) {
        if ((*current)[name].price == price && (*current)[name].brand == brand) {
            (*current)[name].amount += amount;
        }
    }
    else {
        (*current)[name] = Warehouse(category, name, amount, price, brand);
    }
}

void Electronic::check() {
    if (current->empty()) {
        cout << "\n\t----No products yet----\n";
    }
    else {
        for (const auto& item : *current) {
            cout << "- " << item.first << ":\n"
                << "  category: " << item.second.category << "\n"
                << "  amount: " << item.second.amount << "\n"
                << "  price: $" << item.second.price << "\n"
                << "  brand: " << item.second.brand << "\n";
        }
    }
}

void Electronic::sell() {
    std::string p_name, p_brand;
    int p_amount;

    cout << "Name of the product: ";
    cin >> p_name;
    cout << "Brand of the product: ";
    cin >> p_brand;
    cout << "Amount of product: ";
    cin >> p_amount;

    if (current->find(p_name) != current->end()) {
        while (true) {
            if (p_amount > (*current)[p_name].amount) {
                    cout << "Not enough products\n";
                    cout << "Amount of product: ";
                    cin >> p_amount;
            }
            else if (p_brand == (*current)[p_name].brand && p_amount <= (*current)[p_name].amount) {
                sold[p_name] = (*current)[p_name].amount - p_amount;
                int income = p_amount * (*current)[p_name].price;
                sold["Income"] += income;
                (*current)[p_name].amount -= p_amount;
                cout << "\n\t---Sold successfully---\n";
                if ((*current)[p_name].amount == 0) {
                    current->erase(p_name);
                }
                break;
            }
        }
    }
    else {
        std::cout << "There is not such a product\n";
    }
}

// Implement derived classes constructors
Tool::Tool (string category, string name, int amount, int price, string brand)
    : Electronic(category, name, amount, price, brand) {
    current = &tools;
}

Furniture::Furniture (string category, string name, int amount, int price, string brand)
    : Electronic(category, name, amount, price, brand) {
    current = &furniture;
}

Toy::Toy (string category, string name, int amount, int price, string brand)
    : Electronic(category, name, amount, price, brand) {
    current = &toys;
}

Dish::Dish (string category, string name, int amount, int price, string brand)
    : Electronic(category, name, amount, price, brand) {
    current = &dishes;
}

Transport::Transport (string category, string name, int amount, int price, string brand)
    : Electronic(category, name, amount, price, brand) {
    current = &transports;
}
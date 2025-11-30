#include "warehouse.h"
#include <iostream>
#include <map>
#include <string>
using namespace std;

void Functions::cpl() {
    int choice;
    cout << "Which product category do you want to view:\n"
        << " - 1. electronics\n"
        << " - 2. tools\n"
        << " - 3. toys\n"
        << " - 4. transports\n"
        << " - 5. furniture\n"
        << " - 6. dishes\n"
        << " - 0 (go back)\n"
        << "Select: ";
    cin >> choice;

    if (choice == 1) {
        Electronic e;
        e.check();
    }
    else if (choice == 2) {
        Tool t;
        t.check();
    }
    else if (choice == 3) {
        Toy ty;
        ty.check();
    }
    else if (choice == 4) {
        Transport tr;
        tr.check();
    }
    else if (choice == 5) {
        Furniture f;
        f.check();
    }
    else if (choice == 6) {
        Dish d;
        d.check();
    }
    else if (choice == 0) {
    }
    else {
       cout << "Make sure you spelled the category correctly\n";
    }
}


void Functions::add() {
    string category;
    cout << "\nEnter the category of product\n"
        << " - e (electronic)\n"
        << " - t (tool)\n"
        << " - ty (toy)\n"
        << " - tr (transport)\n"
        << " - f (furniture)\n"
        << " - d (dish)\n"
        << " - 0 (go back)\n"
        << "Select: ";
     cin >> category;

    if (category == "e" || category == "t" || category == "ty" || category == "tr" || category == "f" || category == "d") {
        string brand, name;
        int amount;
        int price;

        cout << "Enter the brand of the product (no space ) : ";
        cin >> brand;
        cout << "Enter the name(model) of the product (no space ) : ";
        cin >> name;
        cout << "Enter the price of the product (no space ) : $";
        cin >> price;
        cout << "Enter the quantity of the product (no space ) : ";
        cin >> amount;
        

        if (category == "e") {
            Electronic e("electronic", name, amount, price, brand);
            e.add_product();
            cout << "\n\t---Added successfully---\n";
        }
        else if (category == "t") {
            Tool t("tool", name, amount, price, brand);
            t.add_product();
           cout << "\n\t---Added successfully---\n";
        }
        else if (category == "ty") {
            Toy ty("toy", name, amount, price, brand);
            ty.add_product();
            cout << "\n\t---Added successfully---\n";
        }
        else if (category == "tr") {
            Transport tr("transport", name, amount, price, brand);
            tr.add_product();
            cout << "\n\t---Added successfully---\n";
        }
        else if (category == "f") {
            Furniture f("furniture", name, amount, price, brand);
            f.add_product();
            cout << "\n\t---Added successfully---\n";
        }
        else if (category == "d") {
            Dish d("dish", name, amount, price, brand);
            d.add_product();
            cout << "\n\t---Added successfully---\n";
        }
    }
    else if (category == "0") {
        cpl();
    }
    else {
        cout << "Make sure you spelled the category correctly\n";
        add();
    }
}

void Functions::sell() {
    int choice;
    cout << "Which product category do you want to sell:\n"
        << " - 1. electronics\n"
        << " - 2. tools\n"
        << " - 3. toys\n"
        << " - 4. transports\n"
        << " - 5. furniture\n"
        << " - 6. dishes\n"
        << " - 0 (go back)\n"
        << "Select: ";
    cin >> choice;

    if (choice == 1) {
        Electronic e;
        e.check();
        if (!electronics.empty()) {
            e.sell();
        }
    }
    else if (choice == 2) {
        Tool t;
        t.check();
        if (!tools.empty()) {
            t.sell();
        }
    }
    else if (choice == 3) {
        Toy ty;
        ty.check();
        if (!toys.empty()) {
            ty.sell();
        }
    }
    else if (choice == 4) {
        Transport tr;
        tr.check();
        if (!transports.empty()) {
            tr.sell();
        }
    }
    else if (choice == 5) {
        Furniture f;
        f.check();
        if (!furniture.empty()) {
            f.sell();
        }
    }
    else if (choice == 6) {
        Dish d;
        d.check();
        if (!dishes.empty()) {
            d.sell();
        }
    }
    else if (choice == 0) {
        // Go back
    }
    else {
        cout << "Make sure you spelled the category correctly\n";
        sell();
    }
}

void Functions::sp() {
    for (const auto& item : sold) {
        if (item.first == "Income") {
            cout << "- " << item.first << ":\n"
                << "  Total income: $" << item.second << "\n";
        }
        else {
            cout << "- " << item.first << ":\n"
                << "  category: " << (*current)[item.first].category << "\n"
                << "  brand: " << (*current)[item.first].brand << "\n"
                << "  price: $" << (*current)[item.first].price << "\n"
                << "  amount: " << (*current)[item.first].amount << "\n";
                
        }
    }
}

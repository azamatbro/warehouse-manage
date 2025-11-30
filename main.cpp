#include "warehouse.h"
#include <iostream>
using namespace std;
int main() {
    Functions f; // instance of Function Class
    int choice;

    while (true) {
        cout << "\n  What Operation do you want to perform: \n";
        cout << "---------------------------------------------- \n";
        cout << "| 1.Check Product List\t  |  2.Add Products  |\n";
        cout << "|-------------------------|------------------| \n";
        cout << "| 3.Sell Products \t  |  4.Sold Products |\n";
        cout << "|--------------------------------------------| \n";
        cout << "|         0.Terminate the Program            |\n";
        cout << "---------------------------------------------- \n";
        cout << "Your Choice : ";
        cin >> choice;

        switch (choice) {
        case 1:
            f.cpl();
            break;
        case 2:
            f.add();
            break;
        case 3:
            f.sell();
            break;
        case 4:
            f.sp();
            break;
        case 0: cout << "\t\n  ----Actions are completed----\n";
            return 0;
        default:
            cout << "Unavailable Option\n";
            break;
        }
    }
    return 0;
}
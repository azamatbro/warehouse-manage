#include <iostream>
#include <string>
#include <map>

#ifndef WAREHOUSE_H
#define WAREHOUSE_H


class Warehouse {
public:
    std::string category;
    std::string name;
    int amount;
    int price;
    std::string brand;

    Warehouse(std::string category = "", std::string name = "", int amount = 0, int price = 0, std::string brand = "");
};

// Global maps for storing products by category
extern std::map<std::string, Warehouse> electronics;
extern std::map<std::string, Warehouse> tools;
extern std::map<std::string, Warehouse> toys;
extern std::map<std::string, Warehouse> transports;
extern std::map<std::string, Warehouse> furniture;
extern std::map<std::string, Warehouse> dishes;
extern std::map<std::string, int> sold;

extern std::map<std::string, Warehouse>* current;
 
class Electronic : public Warehouse {
public:
    Electronic(std::string category = "", std::string name = "", int amount = 0, int price = 0, std::string brand = "");

    void add_product();
    void check();
    void sell();
};
class Tool : public Electronic {
public:
    Tool(std::string category = "", std::string name = "", int amount = 0, int price = 0, std::string brand = "");
};

class Furniture : public Electronic {
public:
    Furniture(std::string category = "", std::string name = "", int amount = 0, int price = 0, std::string brand = "");
};

class Toy : public Electronic {
public:
    Toy(std::string category = "", std::string name = "", int amount = 0, int price = 0, std::string brand = "");
};

class Dish : public Electronic {
public:
    Dish(std::string category = "", std::string name = "", int amount = 0, int price = 0, std::string brand = "");
};

class Transport : public Electronic {
public:
    Transport(std::string category = "", std::string name = "", int amount = 0, int price = 0, std::string brand = "");
};

class Functions {
public:
    void cpl(); // check list
    void add(); // add new item
    void sell(); // sell item
    void sp(); // sold prodycts
};

#endif 
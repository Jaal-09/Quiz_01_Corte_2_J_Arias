#include <iostream>
#include <string>

class Product{

    private:
        std::string name;
        double price;
        int quantity;
    
    public:
        Product(std::string _name, double _price, int _quantity){
            name = _name;
            price = _price;
            quantity = _quantity;

        }
        
};

int main(){

    return 0;
}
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
    
    //Setters
        void setName(std::string _name){
            name = _name;
        }

        void setPrice(double _price){
            price = _price;
        }

        void setQuantity(int _quantity){
            quantity = _quantity;
        }

    //Getters
        std::string getName(){
            return name;
        }

        double getPrice(){
            return price;
        }

        int getQuantity(){
            return quantity;
        }

        double calTotal(){
            return price * quantity;
        }
};



int main(){

    return 0;
}
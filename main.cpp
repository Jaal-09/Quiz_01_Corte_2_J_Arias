#include <iostream>
#include <string>

/**
     * @brief Clase Product
     * @param nombre del producto
     * @param precio del producto
     * @param cantidad del producto
     * @return informacion del producto y el total
     */

class Product{

    //Parametros
    private:
        std::string name;
        double price;
        int quantity;


    //Constructor del producto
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

        //Metodo para retornar o mostrar la información
        void info(){
            
            std::cout << "Nombre del producto: " << name << std::endl;
            std::cout << "Precio Unitario: " << price << std::endl;
            std::cout << "Cantidad: " << quantity << std::endl;

            std::cout << "Total: " << calTotal() << std::endl;

        }
};

/**
 * @brief clase hija de producto DiscountedProduct
 * @param porcentaje de descuento
 * @return informacion del descuento aplicado y el total con descuento
 * 
 */

class DiscountedProduct : public Product{

    //parametros
    private:
        double discountPercentage;

    //Constructor del producto con descuento
    public:
        DiscountedProduct(std::string _name, double _price, int _quantity, double _discountPercentage): Product(_name, _price, _quantity){
            discountPercentage = _discountPercentage;
        }

        //Metodos
        //realiza el calculo total y tambien calcula el descuento
        double calculateTotalWithDiscount(){
            double total = calTotal();
            double discount = total * (discountPercentage / 100.0);
            return total - discount;
        }

        //Muestra el descuento
        void infoDiscount(){
            info();
            std::cout << "Descuento aplicado: " << discountPercentage << "%" << std::endl;
            std::cout << "Total con descuento: " << calculateTotalWithDiscount() << std::endl;
        }


};



int main(){

    //Variables para guardar el producto

    std::string name;
    double price;
    int quantity;
    double discount;

    //Menú
    std::cout << "=== MANEJO DE PRODUCTOS ===" << std::endl;
    std::cout << "Ingrese la información del producto" << std::endl;

    //Ingreso producto
    std::cout << "Nombre del producto: ";
    std::cin >> name;

    //Ingreso precio
    std::cout << "Precio del producto: ";
    std::cin >> price;

    //Ingreso la cantidad
    std::cout << "Cantidad: ";
    std::cin >> quantity;

    //Descuento
    std::cout << "Descuento elejido para el producto: ";
    std::cin >> discount;

    //Crear el producto
    DiscountedProduct product(name, price, quantity, discount);

    //Mostrar el producto, su resultado
    product.infoDiscount();

    return 0;
}
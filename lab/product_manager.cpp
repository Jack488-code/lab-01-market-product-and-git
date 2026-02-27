#include <iostream>
#include <string>
#include <vector>

class Product
{
private:
    std::string name;
    double price;

public:
    Product(const std::string &n, double p) : name(n), price(p) {}

    const std::string &getName() const { return name; }
    double getPrice() const { return price; }

    void setPrice(double newPrice)
    {
        if (newPrice >= 0)
        {
            price = newPrice;
        }
    }
};
int main()
{
    std::cout << "Программа управления товарами\n";

    // Создание вектора товаров
    std::vector<Product> products;
    products.emplace_back("Яблоки", 50.5);
    products.emplace_back("Бананы", 70.0);

    // Вывод списка товаров
    for (size_t i = 0; i < products.size(); ++i)
    {
        std::cout << "Товар: " << products[i].getName()
                  << ", Цена: " << products[i].getPrice() << "\n";
    }

    return 0;
}
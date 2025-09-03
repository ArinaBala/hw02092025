#include <iostream>
#include <cstring>
using namespace std;

class Car
{
private:
    char* model;
    char* country;
    char* colour;
    int year;
    double price;

public:
   
    Car()
    {
        model = nullptr;
        country = nullptr;
        colour = nullptr;
        year = 0;
        price = 0.0;
    }

    Car(const char* mod, const char* countr, const char* col, int y, double pr)
    {
        model = new char[strlen(mod) + 1];
        strcpy_s(model, strlen(mod) + 1, mod);

        country = new char[strlen(countr) + 1];
        strcpy_s(country, strlen(countr) + 1, countr);

        colour = new char[strlen(col) + 1];
        strcpy_s(colour, strlen(col) + 1, col);

        year = y;
        price = pr;
    }

   
    ~Car()
    {
        delete[] model;
        delete[] country;
        delete[] colour;
    }

    
    void init(const char* mod, const char* countr, const char* col, int y, double pr)
    {
        if (model != nullptr) delete[] model;
        if (country != nullptr) delete[] country;
        if (colour != nullptr) delete[] colour;

        model = new char[strlen(mod) + 1];
        strcpy_s(model, strlen(mod) + 1, mod);

        country = new char[strlen(countr) + 1];
        strcpy_s(country, strlen(countr) + 1, countr);

        colour = new char[strlen(col) + 1];
        strcpy_s(colour, strlen(col) + 1, col);

        year = y;
        price = pr;
    }

   
    void print()
    {
        cout << "Car info: " << endl;

        cout << "Model: ";
        if (model != nullptr)
            cout << model << endl;
        else
            cout << "N/A" << endl;

        cout << "Country: ";
        if (country != nullptr)
            cout << country << endl;
        else
            cout << "N/A" << endl;

        cout << "Colour: ";
        if (colour != nullptr)
            cout << colour << endl;
        else
            cout << "N/A" << endl;

        cout << "Year: " << year << endl;
        cout << "Price: " << price << endl;
    }

   
    char* get_model()
    {
        return model;
    }

    void set_model(const char* mod)
    {
        if (model != nullptr)
            delete[] model;
        model = new char[strlen(mod) + 1];
        strcpy_s(model, strlen(mod) + 1, mod);
    }

    char* get_country()
    {
        return country;
    }

    void set_country(const char* countr)
    {
        if (country != nullptr)
            delete[] country;
        country = new char[strlen(countr) + 1];
        strcpy_s(country, strlen(countr) + 1, countr);
    }

    char* get_colour()
    {
        return colour;
    }

    void set_colour(const char* col)
    {
        if (colour != nullptr)
            delete[] colour;
        colour = new char[strlen(col) + 1];
        strcpy_s(colour, strlen(col) + 1, col);
    }

    int get_year()
    {
        return year;
    }

    void set_year(int y)
    {
        year = y;
    }

    double get_price()
    {
        return price;
    }

    void set_price(double pr)
    {
        price = pr;
    }
};

int main()
{
   
    Car car1;
    car1.init("BMW", "Germany", "Black", 2020, 50000);
    car1.print();

    cout << endl;

   
    Car car2("Toyota", "Japan", "Red", 2021, 30000);
    car2.print();

    cout << endl;

    
    car2.set_colour("Blue");
    car2.set_price(28000);
    cout << "After updates:" << endl;
    car2.print();

    return 0;
}

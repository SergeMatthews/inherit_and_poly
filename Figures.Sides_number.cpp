#include <iostream>
#include <string>
using std::cout;
using std::endl;
using std::string;

class Figure
{
private:
    string figureName{};
    int sidesNumber{};
protected:
    Figure(string figureName, int sidesNumber) : figureName(figureName), sidesNumber(sidesNumber)
    {}
public:
    Figure() : Figure("Фигура", 0)
    {}
    void show_sides() {
        cout << figureName << ": " << sidesNumber << endl;
    }
};
class Triangle : public Figure 
{
public:
    Triangle() : Figure("Треугольник", 3)
    {}
};
class Quadrangle : public Figure
{
public:
    Quadrangle() : Figure("Четырёхугольник", 4)
    {}
};

int main()
{
    setlocale(LC_ALL, "RU");

    Figure figObj;
    Triangle trianObj;
    Quadrangle quadrObj;

    cout << "Количество сторон:" << endl;
    figObj.show_sides();
    trianObj.show_sides();
    quadrObj.show_sides();

    return EXIT_SUCCESS;
}


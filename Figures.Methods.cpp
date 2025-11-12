#include <iostream>
#include <string>
using std::cout;
using std::endl;
using std::string;

class Figure
{
public:
    string figureName{};
    int sidesNumber{};
protected:
    Figure(string figureName, int sidesNumber) : figureName(figureName), sidesNumber(sidesNumber) {}
public:
    Figure() : Figure("Фигура", 0)
    {}
    string GetFigureName() {
        return figureName;
    }
    int GetSidesNumber() {
        return sidesNumber;
    }
    virtual bool Check() {
        return true;
    }
    virtual void PrintInfo() {
        cout << figureName << ':' << endl;
        if (Check())
            cout << "Правильная" << endl;
        else
            cout << "Неправильная" << endl;
        cout << "Количество сторон: " << sidesNumber << endl;
        if (!sidesNumber)
            cout << endl;
    }
};

class Triangle : public Figure
{
public:
    int length_a{}, length_b{}, length_c{};
    int angle_A{}, angle_B{}, angle_C{};
public:
    Triangle(int length_a, int length_b, int length_c, int angle_A, int  angle_B, int angle_C) : 
        Figure("Треугольник", 3), length_a(length_a), length_b(length_b), length_c(length_c),
        angle_A(angle_A), angle_B(angle_B), angle_C(angle_C)
    {}
    bool Check() override {
        return (180 == (angle_A + angle_B + angle_C) && (3 == sidesNumber));
    }
    void PrintInfo() override {
        Figure::PrintInfo();
        cout << "Стороны: a=" << length_a << " b=" << length_b << " c=" << length_c << endl;
        cout << "Углы: A=" << angle_A << " B=" << angle_B << " C=" << angle_C << endl << endl;
    }
};
class RightTriangle : public Triangle
{
public:
    RightTriangle(int length_a, int length_b, int length_c, int angle_A, int  angle_B) :
        Triangle(length_a, length_b, length_c, angle_A, angle_B, 90)
    {
        figureName = "Прямоугольный треугольник";
    }
    bool Check() override {
        return (Triangle::Check() && (angle_C == 90));
    }
};
class IsoscelesTriangle : public Triangle
{
public:
    IsoscelesTriangle(int base_length, int sides_length, int base_angle, int top_angle) :
        Triangle(sides_length, base_length, sides_length, base_angle, top_angle, base_angle) {
        figureName = "Равнобедренный треугольник";
    }
    bool Check() override {
        return (Triangle::Check() && (length_a == length_c) && (angle_A == angle_C));
    }
};
class EquilateralTriangle : public IsoscelesTriangle
{
public:
    EquilateralTriangle(int side_length) : IsoscelesTriangle(side_length, side_length, 60, 60) {
        figureName = "Равносторонний треугольник";
    }
    bool Check() override {
        return (IsoscelesTriangle::Check() && (length_a == length_b) && \
            (angle_A == angle_B) && (angle_A == 60));
    }
};

class Quadrangle : public Figure
{
protected:
    int length_a{}, length_b{}, length_c{}, length_d{};
    int angle_A{}, angle_B{}, angle_C{}, angle_D{};
public:
    Quadrangle(int length_a, int length_b, int length_c, int length_d,
        int angle_A, int angle_B, int angle_C, int angle_D) : Figure("Четырёхугольник", 4),
        length_a(length_a), length_b(length_b), length_c(length_c), length_d(length_d),
        angle_A(angle_A), angle_B(angle_B), angle_C(angle_C), angle_D(angle_D)
    {}
    bool Check() override {
        return ((360 == (angle_A + angle_B + angle_C + angle_D)) && (4 == sidesNumber));
    }
    void PrintInfo() override {
        Figure::PrintInfo();
        cout << "Стороны: a=" << length_a << " b=" << length_b << \
            " c=" << length_c << " d=" << length_d << endl;
        cout << "Углы: A=" << angle_A << " B=" << angle_B << \
            " C=" << angle_C << " D=" << angle_D << endl << endl;
    }
};
class Parallelogram : public Quadrangle
{
public:
    Parallelogram(int longSide_length, int shortSide_length, int acute_angle, int obtuse_angle) :
        Quadrangle(shortSide_length, longSide_length, shortSide_length, longSide_length,
            acute_angle, obtuse_angle, acute_angle, obtuse_angle) {
        figureName = "Параллелограмм";
    }
    bool Check() override {
        return (Quadrangle::Check() && (length_a == length_c) && (length_b == length_d) && \
            (angle_A == angle_C) && (angle_B == angle_D));
    }
};
class Rectangle : public Parallelogram
{
public:
    Rectangle(int shortSide_length, int longSide_length) :
        Parallelogram(shortSide_length, longSide_length, 90, 90) {
        figureName = "Прямоугольник";
    }
    bool Check() override {
        return (Parallelogram::Check() && (angle_A == angle_B) && (angle_A == 90));
    }
};
class Square : public Rectangle
{
public:
    Square(int length) : Rectangle(length, length) {
        figureName = "Квадрат";
    }
    bool Check() override {
        return(Rectangle::Check() && (length_a == length_b));
    }
};
class Rhombus : public Parallelogram
{
public:
    Rhombus(int side_length, int acute_angle, int obtuse_angle) :
        Parallelogram(side_length, side_length, acute_angle, obtuse_angle) {
        figureName = "Ромб";
    }
    bool Check() override {
        return (Parallelogram::Check() && (length_a == length_b));
    }
};



int main()
{
    setlocale(LC_ALL, "RU");

    Figure figObj;

    Triangle triObj(10, 20, 30, 50, 60, 70);
    RightTriangle RTriObj(10, 20, 30, 50, 60);
    RightTriangle RTriObj2(10, 20, 30, 50, 40);
    IsoscelesTriangle iscTriObj(20, 10, 50, 60);
    EquilateralTriangle EqiTriObj(30);

    Quadrangle QuadObj(10, 20, 30, 40, 50, 60, 70, 80);
    Rectangle RectObj(20, 10);
    Square SqObj(20);
    Parallelogram ParObj(20, 30, 30, 40);
    Rhombus RomObj(30, 30, 40);

    figObj.PrintInfo();

    triObj.PrintInfo();
    RTriObj.PrintInfo();
    RTriObj2.PrintInfo();
    iscTriObj.PrintInfo();
    EqiTriObj.PrintInfo();

    QuadObj.PrintInfo();
    RectObj.PrintInfo();
    SqObj.PrintInfo();
    ParObj.PrintInfo();
    RomObj.PrintInfo();
 

    return EXIT_SUCCESS;
}



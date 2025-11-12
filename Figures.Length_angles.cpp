#include <iostream>
#include <string>
using std::cout;
using std::endl;
using std::string;

class Figure
{
protected:
    string figureName{};
    int sidesNumber{};
protected:
    Figure(string figureName, int sidesNumber) : figureName(figureName), sidesNumber(sidesNumber){}
public:
    Figure() : Figure("Фигура", 0)
    {}
    string GetFigureName() {
        return figureName;
    }
    int GetSidesNumber() {
        return sidesNumber;
    }
};

class Triangle : public Figure
{
protected:
    int length_a{}, length_b{}, length_c{};
    int angle_A{}, angle_B{}, angle_C{};
public:
    Triangle(int length_a, int length_b, int length_c, int angle_A, int  angle_B, int angle_C) : Figure("Треугольник", 3),
         length_a(length_a), length_b(length_b), length_c(length_c),
         angle_A(angle_A), angle_B(angle_B), angle_C(angle_C)
    {}
    int GetLength_a() {
        return length_a;
    }
    int GetLength_b() {
        return length_b;
    }
    int GetLength_c() {
        return length_c;
    }
    int GetAngle_A() {
        return angle_A;
    }
    int GetAngle_B() {
        return angle_B;
    }
    int GetAngle_C() {
        return angle_C;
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
};
class IsoscelesTriangle : public Triangle
{
public:
    IsoscelesTriangle(int base_length, int sides_length, int base_angle, int top_angle) : 
        Triangle(sides_length, base_length, sides_length, base_angle, top_angle, base_angle) {
        figureName = "Равнобедренный треугольник";
    }
};
class EquilateralTriangle : public IsoscelesTriangle
{
public:
    EquilateralTriangle(int side_length) : IsoscelesTriangle(side_length, side_length, 60, 60) {
        figureName = "Равносторонний треугольник";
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
    int GetLength_a() {
        return length_a;
    }
    int GetLength_b() {
        return length_b;
    }
    int GetLength_c() {
        return length_c;
    }
    int GetLength_d() {
        return length_d;
    }
    int GetAngle_A() {
        return angle_A;
    }
    int GetAngle_B() {
        return angle_B;
    }
    int GetAngle_C() {
        return angle_C;
    }
    int GetAngle_D() {
        return angle_D;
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
};
class Rhombus : public Parallelogram
{
public:
    Rhombus(int side_length, int acute_angle, int obtuse_angle) :
        Parallelogram(side_length, side_length, acute_angle, obtuse_angle) {
        figureName = "Ромб";
    }
};
class Rectangle : public Parallelogram
{
public:
    Rectangle(int longSide_length, int shortSide_length) :
        Parallelogram(longSide_length, shortSide_length, 90, 90) {
        figureName = "Прямоугольник";
    }
};
class Square : public Rectangle
{
public:
    Square(int length) : Rectangle(length, length) {
        figureName = "Квадрат";
    }
};

void PrintInfo(Triangle* pTriangle);
void PrintInfo(Quadrangle* pQuadrangle);

int main()
{
    setlocale(LC_ALL, "RU");

    Triangle triObj(10, 20, 30, 50, 60, 70);
    RightTriangle RTriObj(10, 20, 30, 50, 60);
    IsoscelesTriangle iscTriObj(10, 20, 50, 60);
    EquilateralTriangle EqiTriObj(30);

    Quadrangle QuadObj(10, 20, 30, 40, 50, 60, 70, 80);
    Rectangle RectObj(10, 20);
    Square SqObj(20);
    Parallelogram ParObj(20, 30, 30, 40);
    Rhombus RomObj(30, 30, 40);

    PrintInfo(&triObj);
    PrintInfo(&RTriObj);
    PrintInfo(&iscTriObj);
    PrintInfo(&EqiTriObj);

    PrintInfo(&QuadObj);
    PrintInfo(&RectObj);
    PrintInfo(&SqObj);
    PrintInfo(&ParObj);
    PrintInfo(&RomObj);

    return EXIT_SUCCESS;
}

void PrintInfo(Triangle* pTriangle) {
    cout << pTriangle->GetFigureName() << ":" << endl;
    cout << "Стороны: a=" << pTriangle->GetLength_a() << " b=" \
        << pTriangle->GetLength_b() << " c=" << pTriangle->GetLength_c() << endl;
    cout << "Углы: A=" << pTriangle->GetAngle_A() << " B=" << pTriangle->GetAngle_B() << \
        " C=" << pTriangle->GetAngle_C() << endl << endl;
}

void PrintInfo(Quadrangle* pQuadrangle) {
    cout << pQuadrangle->GetFigureName() << ":" << endl;
    cout << "Стороны: a=" << pQuadrangle->GetLength_a() << " b=" << pQuadrangle->GetLength_b() << " c=" \
        << pQuadrangle->GetLength_c() << " d=" << pQuadrangle->GetLength_d() << endl;
    cout << "Углы: A=" << pQuadrangle->GetAngle_A() << " B=" << pQuadrangle->GetAngle_B() << \
        " C=" << pQuadrangle->GetAngle_C() << " D=" << pQuadrangle->GetAngle_D() << endl << endl;
}

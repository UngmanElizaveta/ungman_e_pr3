// pr3_ungman_trpoo.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <cmath>

using namespace std;

union Shape {
    struct Circle {
        double radius;
        char color;
    } circle;

    struct Rectangle {
        double a, b;
        char color;
    } rectangle;

    struct Triangle {
        double a, b, c;
        char color;
    } triangle;
};

int main() {
    setlocale(0, "rus");

    Shape shapes[3];
    double areas[3];
    char colors[3];
    const char* names[3] = { "Круг", "Прямоугольник", "Треугольник" };

    
    cout << "Введите радиус круга: \n";
    cin >> shapes[0].circle.radius;
    areas[0] = 3.14 * shapes[0].circle.radius * shapes[0].circle.radius;
    cout << "Введите цвет круга (K-красный, O-оранжевый, Z-желтый, G-зеленый, B-голубой, S-синий, F-фиолетовый): \n";
    cin >> shapes[0].circle.color;
    colors[0] = shapes[0].circle.color;

   
    cout << "Введите стороны прямоугольника: \n";
    cin >> shapes[1].rectangle.a >> shapes[1].rectangle.b;
    areas[1] = shapes[1].rectangle.a * shapes[1].rectangle.b;
    cout << "Введите цвет прямоугольника: \n";
    cin >> shapes[1].rectangle.color;
    colors[1] = shapes[1].rectangle.color;

    
    cout << "Введите стороны треугольника: \n";
    cin >> shapes[2].triangle.a >> shapes[2].triangle.b >> shapes[2].triangle.c;
    double p = (shapes[2].triangle.a + shapes[2].triangle.b + shapes[2].triangle.c) / 2;
    areas[2] = sqrt(p * (p - shapes[2].triangle.a) * (p - shapes[2].triangle.b) * (p - shapes[2].triangle.c));
    cout << "Введите цвет треугольника: \n";
    cin >> shapes[2].triangle.color;
    colors[2] = shapes[2].triangle.color;

    
    for (int i = 0; i < 2; i++) {
        for (int j = i + 1; j < 3; j++) {
            if (areas[i] > areas[j]) {
                
                double temp_area = areas[i];
                areas[i] = areas[j];
                areas[j] = temp_area;

               
                char temp_color = colors[i];
                colors[i] = colors[j];
                colors[j] = temp_color;

                const char* temp_name = names[i];
                names[i] = names[j];
                names[j] = temp_name;
            }
        }
    }

    
    cout << "\nФигуры по возрастанию площади:" << endl;
    cout << names[0] << " (" << colors[0] << ") S=" << areas[0] << endl;
    cout << names[1] << " (" << colors[1] << ") S=" << areas[1] << endl;
    cout << names[2] << " (" << colors[2] << ") S=" << areas[2] << endl;

   
}
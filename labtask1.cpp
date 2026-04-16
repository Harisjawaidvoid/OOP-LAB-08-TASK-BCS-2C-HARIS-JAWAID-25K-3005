//HARIS JAWAID 25K-3005 BCS-2C

#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double width;

public:
    Rectangle() : length(0), width(0) {}

    void setDimensions() {
        double l, w;
        std::cout << "Enter length: ";
        std::cin >> l;
        std::cout << "Enter width: ";
        std::cin >> w;

        if (l > 0 && w > 0) {
            length = l;
            width = w;
        } else {
            std::cout << "Invalid input. Length and width must be positive." << std::endl;
        }
    }
    friend void calculate(Rectangle r);
};
void calculate(Rectangle r) {
    if (r.length <= 0 || r.width <= 0) return;
    
    double area = r.length * r.width;
    double perimeter = 2 * (r.length + r.width);

    std::cout << "Area: " << area << std::endl;
    std::cout << "Perimeter: " << perimeter << std::endl;
}
int main() {
    Rectangle rect;
    rect.setDimensions();
    calculate(rect);
    return 0;
}

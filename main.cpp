#include <iostream>
#include <cmath>
#include <limits>

const double PI = 3.14159;

//calculates area of circle
double calculateArea(const double radius) {
    return PI * radius * radius;
}

//calculates area of rectangle
double calculateArea(const double length, const  double width) {
    return length * width;
}

//calculates perimeter of circle
double calculatePerimeter(const double radius) {
    return 2 * PI * radius;
}

//calculates perimeter of rectangle
double calculatePerimeter(const double length, const  double width) {
    return 2 * (length + width);
}



int main () {
    int options;

    do {
        //Menu options
        std::cout << "~~Geometric Calculator~~\n"; //display output
        std::cout << "Options:\n";
        std::cout << "1) Area of a Circle\n";
        std::cout << "2) Area of a Rectangle\n";
        std::cout << "3) Perimeter of a Circle\n";
        std::cout << "4) Perimeter of a Rectangle\n";
        std::cout << "5) Quit\n";
        std::cout << "Enter selection: ";
        std::cin >> options; //Get user input

        //Operation for each selection
        switch (options) {
            case 1: {
                double radius;
                std::cout << "Enter Radius: ";
                std::cin >> radius;
                std::cout << "Area of Circle: " << calculateArea(radius) << std::endl;
                break;
            }
            case 2: {
                double length;
                double width;
                std::cout << "Enter Length: ";
                std::cin >> length;
                std::cout << "Enter Width: ";
                std::cin >> width;
                std::cout << "Area of Rectangle: " << calculateArea(length, width) << std::endl;
                break;
            }
            case 3: {
                double radius;
                std::cout << "Enter Radius: ";
                std::cin >> radius;
                std::cout << "Perimeter of Circle: " << calculatePerimeter(radius) << std::endl;
                break;
            }
            case 4: {
                double length;
                double width;
                std::cout << "Enter Length: ";
                std::cin >> length;
                std::cout << "Enter Width: ";
                std::cin >> width;
                std::cout << "Perimeter of Rectangle: " <<calculatePerimeter(length, width) << std::endl;
                break;
            }
            case 5:
                std::cout << "Goodbye.\n";
                break;
            default:
                std::cout << "Invalid Selection. Try Again.\n";
                break;
        }
    }
    while (options !=5);
        return 0;
}

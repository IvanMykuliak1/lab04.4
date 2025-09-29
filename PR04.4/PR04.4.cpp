// Lab_04_4.cpp
// < Микуляк Іван Романович >
// Лабораторна робота № 4.4
// Табуляція функції, заданої графіком.
// Варіант 18

#include <iostream>
#include <iomanip>
#include <cmath>

int main() {
   
    double x_start, x_end, dx, R1, R2;


    std::cout << "Enter x_start: ";
    std::cin >> x_start;

    do {
        std::cout << "Enter x_end: ";
        std::cin >> x_end;
        
        
    } while (x_end < x_start);

    do {
        std::cout << "Enter dx: ";
        std::cin >> dx;
        
        
    } while (dx <= 0.0);

   
    std::cout << "Enter R1: "; std::cin >> R1;

    
    std::cout << "Enter R2: "; std::cin >> R2;

    
    std::cout << "--------------------------" << std::endl;
    std::cout << "|"
        << std::setw(4) << "x"
        << std::setw(4) << "|"
        << std::setw(4) << "y"
        << std::setw(4) << "|" << std::endl;
    std::cout << "--------------------------" << std::endl;


    for (double x = x_start; x <= x_end; x += dx) {
        double y = 0.0;

        if (x < -2 * R1) {
            y = -x - 2 * R1;
        }
        else if (x > -2 * R1 && x <= 0) {
            y = sqrt(R1 * R1 - (x + R1) * (x + R1));
        }
        else if (x > 0 && x <= 2 * R2) {
            y = -sqrt(R2 * R2 - (x - R2) * (x - R2));   
        }
        else if (x > 2 * R2 && x <= 6) {

            double k = R2 / (6 - 2 * R2);

            y = k * (x - 2 * R2) - R2;
        }
        else 
            y = -1;

        std::cout << "| "  << x << " | "  << y << " |" << std::endl;
    }

    std::cout << "------------------------" << std::endl;

    return 0;
}
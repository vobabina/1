#include <iostream>
using namespace std;

int main()
{
    // задача Begin3
  
    // декларація змінних
    double a, b, S, P;

    // введення змінних
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;

    // розрахунок результатів
    S = a * b;
    P = 2 * (a + b);

    // вивід результатів
    cout << "Area: " << S << endl;
    cout << "Perimeter: " << P << endl;


  
    // задача Begin21
   
    // декларація змінних
    double alpha_rad, alpha_deg;
    const double PI1 = 3.14;

    // введення змінної
    cout << "Enter alpha (in radians, 0 <= alpha < 2*pi): ";
    cin >> alpha_rad;

    // розрахунок результату
    alpha_deg = alpha_rad * 180 / PI1;

    // вивід результату
    cout << "Alpha in degrees: " << alpha_deg << endl;


    
    // задача Begin32
    
    // декларація змінних
    double R, D, S2;
    const double PI2 = 3.14;

    // введення змінної
    cout << "Enter radius R: ";
    cin >> R;

    // розрахунок результатів
    D = 2 * R;
    S2 = (PI2 * R * R) / 4;

    // вивід результатів
    cout << "Diameter: " << D << endl;
    cout << "Sector area (90 degrees): " << S2 << endl;

    return 0;
}

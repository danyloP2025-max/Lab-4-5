#include <iostream>
#include <iomanip>
#include <cmath>
#include <ctime>
using namespace std;

int main() {
    double x, y, R;

    // Введення радіуса
    cout << "Enter R: ";
    cin >> R;

    srand((unsigned)time(NULL));

    // --- 1 спосіб: користувач вводить координати ---
    cout << "\n--- Method 1 (manual input) ---\n";
    for (int i = 0; i < 10; i++) {
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;

        // Умова потрапляння у сірі області
        bool hit =
            (x <= 0 && y >= 0 && pow(x + R, 2) + pow(y, 2) <= R * R) || // верхнє півколо
            (x >= 0 && y <= 0 && pow(x - R, 2) + pow(y, 2) <= R * R);   // нижнє півколо

        cout << (hit ? "→ The point hits the target\n"
            : "→ The point misses the target\n");
    }

    // --- 2 спосіб: випадкові координати ---
    cout << "\n--- Method 2 (random coordinates) ---\n";
    double A = -R, B = R;

    for (int i = 0; i < 10; i++) {
        x = A + (double)rand() / RAND_MAX * (B - A);
        y = A + (double)rand() / RAND_MAX * (B - A);

        bool hit =
            (x <= 0 && y >= 0 && pow(x + R, 2) + pow(y, 2) <= R * R) ||
            (x >= 0 && y <= 0 && pow(x - R, 2) + pow(y, 2) <= R * R);

        cout << setw(8) << fixed << setprecision(4) << x << " "
            << setw(8) << fixed << setprecision(4) << y << " "
            << (hit ? "hit" : "miss") << endl;
    }

    return 0;
}

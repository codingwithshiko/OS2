
#include <iostream>
using namespace std;

int main() {
    double finalPrice = 800;
    double discountPercentage = 20;

    double originalPrice = finalPrice / ((100.0 - discountPercentage) / 100.0);

    cout << "Original Price: " << originalPrice << endl;

    return 0;
}

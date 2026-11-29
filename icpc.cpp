#include <iostream>
using namespace std;

int main() {
    double finalPrice, originalPrice, discountPercentage;

    cin >> discountPercentage >> finalPrice;

    originalPrice = finalPrice / ((100.0 - discountPercentage) / 100.0);

    cout << originalPrice << endl;


}
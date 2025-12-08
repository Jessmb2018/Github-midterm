#include <iostream>
using namespace std;

int main() {
    float quantity, price;
    float extended, discount, discountedPrice;
    float total = 0;

    cout << "Enter quantity and price Ctrl+Z to stop:" << endl;

    while (cin >> quantity >> price) {
        extended = quantity * price;

        if (quantity > 1000)
            discount = extended * 0.1;
        else
            discount = 0;

        discountedPrice = extended - discount;

        cout << "Quantity: " << quantity << endl;
        cout << "Price: " << price << endl;
        cout << "Extended: " << extended << endl;
        cout << "Discount: " << discount << endl;
        cout << "Discounted Price: " << discountedPrice << endl << endl;

        total += discountedPrice;
    }

    cout << "Total of discounted prices: " << total << endl;

    return 0;
}

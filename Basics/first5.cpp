/*a program to ask user about the cost price and selling 
price banana per dozen. Calculate the profit or loss earned 
upon selling 25 bananas*/
#include <iostream>
using namespace std;

int main() {
    float costPrice, sellingPrice, profitLoss;
    cout << "Enter cost price of bananas per dozen: ";
    cin >> costPrice;
    cout << "Enter selling price of bananas per dozen: ";
    cin >> sellingPrice;

    profitLoss = (sellingPrice - costPrice) * (25.0 / 12.0);
    if (profitLoss > 0) {
        cout << "Profit earned: " << profitLoss << endl;
    } else {
        cout << "Loss incurred: " << -profitLoss << endl;
    }
    return 0;
}


#include<iostream>
using namespace std;

int decToBinary(int decNum) {
    int ans = 0;
    int power = 1;
    while (decNum > 0) {
        int rem = decNum % 2;
        ans += rem * power;
        power *= 10;
        decNum /= 2;
    }
    return ans;
}

int main() {
    int decNum = 50;
    cout << "Decimal Number: " << decNum << endl;
    cout << "Binary Representation: " << decToBinary(decNum) << endl;
    return 0;
}



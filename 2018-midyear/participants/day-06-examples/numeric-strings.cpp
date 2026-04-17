#include <iostream>

int pow(int b, int p) {
    int res = 1;
    for (int i = 0; i < p; ++i) {
        res *= b;
    }
    return res;
}

int main() {
    std::string numericString = "123";

    // Solution #1:
    int S1_number = (int)numericString[0] - '0';
    for (int i = 0; i < numericString.length() - 1; ++i) {
        S1_number *= 10;
        S1_number += numericString[i + 1] - '0';
    }
    std::cout << S1_number + 2 << std::endl;

    // Solution #2:
    int S2_number = 0;
    for (int i = 0; i < numericString.length(); ++i) {
        S2_number += pow(10, numericString.length() - 1 - i) * (numericString[i] - '0');
    }
    std::cout << S2_number + 2;
}

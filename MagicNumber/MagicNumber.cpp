#include <iostream>

using namespace std;

int main() {
    int number;
    double result;

    cout << "Please enter your favorite number: ";
    cin >> number;

    result = number * 2;
    result += 10;
    result /= 2;
    result -= number;

    cout << "Your magic number is..." << result << "!" << endl;
}

/*
OUTPUT:

Please enter your favorite number: 19
Your magic number is...5!
*/
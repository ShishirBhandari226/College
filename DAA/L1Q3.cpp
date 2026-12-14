//WAP a program to find fibonacci of two numbers using recursive algorithm and also find and show the steps it took to calculate the fibonacci.
#include <iostream>
using namespace std;

int fibonacci(int n, int &steps, bool showSteps = true) {
    steps++;

    if (n <= 1) {
        if (showSteps) {
            cout << "Step " << steps << ": fibonacci(" << n << ") = " << n << endl;
        }
        return n;
    }

    if (showSteps) {
        cout << "Step " << steps << ": fibonacci(" << n << ") = "
             << "fibonacci(" << n - 1 << ") + fibonacci(" << n - 2 << ")" << endl;
    }

    return fibonacci(n - 1, steps, showSteps) + fibonacci(n - 2, steps, showSteps);
}

void printFibonacciSeries(int n) {
    cout << "\nFibonacci series up to " << n << ": ";
    for (int i = 0; i <= n; i++) {
        int dummySteps = 0;
        cout << fibonacci(i, dummySteps, false);
        if (i < n) {
            cout << " ";
        }
    }
    cout << endl;
}

void showFibonacci(int n) {
    if (n < 0) {
        cout << "\nInvalid input (" << n << "): please enter a non-negative integer." << endl;
        return;
    }

    int steps = 0;
    cout << "\nCalculating Fibonacci of " << n << ":" << endl;
    int result = fibonacci(n, steps, true);

    printFibonacciSeries(n);
    cout << "Fibonacci of " << n << " is " << result << endl;
    cout << "Steps taken: " << steps << endl;
}

int main() {
    int n1, n2;

    cout << "Enter first number: ";
    cin >> n1;

    cout << "Enter second number: ";
    cin >> n2;

    showFibonacci(n1);
    showFibonacci(n2);

    return 0;
}
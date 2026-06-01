//
// Created by MAHESH23 on 26-02-2026.
//

#include "TestCode.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <set>
#include <numeric>

using namespace std;

// Class example
class Student {
public:
    string name;
    int marks;

    Student(string n, int m) {
        name = n;
        marks = m;
    }

    void display() const {
        cout << "Name: " << name << ", Marks: " << marks << endl;
    }
};

// Recursive factorial
long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

// Fibonacci using recursion
long long fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Prime check
bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main() {

    cout << "===== C++ Compiler Test Program =====" << endl;

    // 1. Vector and sorting
    vector<int> numbers = {12, 5, 8, 21, 3, 18, 7};
    sort(numbers.begin(), numbers.end());

    cout << "\nSorted Numbers: ";
    for (int n : numbers)
        cout << n << " ";

    // 2. Accumulate (sum)
    int sum = accumulate(numbers.begin(), numbers.end(), 0);
    cout << "\nSum of numbers: " << sum << endl;

    // 3. Map example
    map<string, int> marks;
    marks["Math"] = 90;
    marks["Physics"] = 85;
    marks["Chemistry"] = 88;

    cout << "\nSubject Marks:" << endl;
    for (auto &p : marks)
        cout << p.first << " -> " << p.second << endl;

    // 4. Set example
    set<int> uniqueValues = {1, 2, 2, 3, 4, 4, 5};
    cout << "\nUnique Values in Set: ";
    for (int val : uniqueValues)
        cout << val << " ";

    // 5. Class and objects
    cout << "\n\nStudent Details:" << endl;
    Student s1("Alice", 92);
    Student s2("Bob", 85);
    s1.display();
    s2.display();

    // 6. Recursion tests
    cout << "\nFactorial of 5: " << factorial(5) << endl;
    cout << "Fibonacci of 10: " << fibonacci(10) << endl;

    // 7. Prime numbers from 1 to 30
    cout << "\nPrime numbers from 1 to 30: ";
    for (int i = 1; i <= 30; i++) {
        if (isPrime(i))
            cout << i << " ";
    }

    // 8. 2D Array test
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << "\n\nMatrix Output:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\n===== Program Executed Successfully =====" << endl;

    return 0;
}
// ScopePublicPrivateProtected.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

class Parent {
public:
    int a = 1;
protected:
    int b = 2;
private:
    int c = 3;

public:
    void show() {
        cout << "a: " << a << ", b: " << b << ", c: " << c << endl;
    }
};

class Child : public Parent {
public:
    void display() {
        cout << "a (public): " << a << endl;
        cout << "b (protected): " << b << endl;
        // cout << c; // Erreur : c est private
    }
};

int main() {
    Child ch;
    ch.display();
    // cout << ch.b; // Erreur : b est protected
    // cout << ch.c; // Erreur : c est private

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

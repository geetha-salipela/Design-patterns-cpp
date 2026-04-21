#include <iostream>
using namespace std;

class Singleton {
private:
    static Singleton* instance;

    // Private constructor
    Singleton() {
        cout << "Singleton instance created\n";
    }

public:
    // Delete copy constructor and assignment operator
    Singleton(const Singleton&) = delete;
    Singleton& operator=(const Singleton&) = delete;

    static Singleton* getInstance() {
        if (instance == nullptr) {
            instance = new Singleton();
        }
        return instance;
    }
};

// Initialize static member
Singleton* Singleton::instance = nullptr;

int main() {
    Singleton* obj1 = Singleton::getInstance();
    Singleton* obj2 = Singleton::getInstance();

    cout << obj1 << endl;
    cout << obj2 << endl;

    return 0;
}
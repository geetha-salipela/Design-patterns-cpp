//Abstract design factory Implementation
#include <iostream>
using namespace std;

// ================= Abstract Products =================
class Button {
public:
    virtual void render() const = 0;
    virtual ~Button() = default;
};

class Checkbox {
public:
    virtual void render() const = 0;
    virtual ~Checkbox() = default;
};

// ================= Concrete Products =================
class WindowsButton : public Button {
public:
    void render() const override {
        cout << "Rendering Windows Button\n";
    }
};

class WindowsCheckbox : public Checkbox {
public:
    void render() const override {
        cout << "Rendering Windows Checkbox\n";
    }
};

class MacButton : public Button {
public:
    void render() const override {
        cout << "Rendering Mac Button\n";
    }
};

class MacCheckbox : public Checkbox {
public:
    void render() const override {
        cout << "Rendering Mac Checkbox\n";
    }
};

// ================= Abstract Factory =================
class GUIFactory {
public:
    virtual Button* createButton() const = 0;
    virtual Checkbox* createCheckbox() const = 0;
    virtual ~GUIFactory() = default;
};

// ================= Concrete Factories =================
class WindowsFactory : public GUIFactory {
public:
    Button* createButton() const override {
        return new WindowsButton();
    }

    Checkbox* createCheckbox() const override {
        return new WindowsCheckbox();
    }
};

class MacFactory : public GUIFactory {
public:
    Button* createButton() const override {
        return new MacButton();
    }

    Checkbox* createCheckbox() const override {
        return new MacCheckbox();
    }
};

// ================= Client Code =================
class Application {
private:
    Button* button;
    Checkbox* checkbox;

public:
    Application(const GUIFactory& factory) {
        button = factory.createButton();
        checkbox = factory.createCheckbox();
    }

    void renderUI() const {
        button->render();
        checkbox->render();
    }

    ~Application() {
        delete button;
        delete checkbox;
    }
};

// ================= Main Function =================
int main() {
    GUIFactory* factory;

    string os;
    cout << "Enter OS (Windows/Mac): ";
    cin >> os;

    if (os == "Windows") {
        factory = new WindowsFactory();
    } else {
        factory = new MacFactory();
    }

    Application app(*factory);
    app.renderUI();

    delete factory;
    return 0;
}
/*
Lambdas are anonymous functions that you can define inline wherever you need them
->Capture Clause [ ]
This is what makes lambdas powerful.
It controls how variables from the outside scope are used inside the lambda.
Types of capture:

[x] → capture by value
[&x] → capture by reference
[=] → capture all by value
[&] → capture all by reference
*/

int x = 10;

auto print = [x]() {
    std::cout << x;
};

/*

Before lambdas, you'd use functors (classes with operator()):

struct Add {
    int operator()(int a, int b) {
        return a + b;
    }
};

👉 Lambdas replace this with:

auto add = [](int a, int b) {
    return a + b;
};

Much shorter and easier to read.
*/

/*
🔹 Real Use Cases
1. With STL algorithms
std::vector<int> v = {1, 2, 3, 4};

std::for_each(v.begin(), v.end(), [](int x) {
    std::cout << x << " ";
});
2. Sorting with custom logic
std::sort(v.begin(), v.end(), [](int a, int b) {
    return a > b; // descending
});
3. Threading
std::thread t([]() {
    std::cout << "Running in thread\n";
});
t.join();
*/

/*
A lambda is actually compiled into a unique class (functor):

auto lambda = [](int x) { return x * 2; };

Roughly becomes:

class __Lambda {
public:
    int operator()(int x) const {
        return x * 2;
    }
};

So lambdas are just syntactic sugar over functors.

*/
template<typename Callable>
void execute(Callable func){
    func();
}

//Example Usecases
//Lambda

execute([]() {
    std::cout << "Hello from lambda\n";
});
// Function pointer

execute([]() {
    std::cout << "Hello from lambda\n";
});

//Functor

struct MyFunctor {
    void operator()() {
        std::cout << "Functor called\n";
    }
};

execute(MyFunctor());

/*
“Write code that works with any callable without caring about its exact type.”
*/
A constructor in C++ is a special member function of a class that's automatically called whenever you create a new object of that class. Its main job is to **initialize the object's member variables**. Think of it as a setup routine that gets everything ready for your new object to be used.

### How They Work

Constructors have the same name as the class itself and don't have a return type, not even `void`. They can be used to set initial values, allocate resources (like memory), or perform any other setup tasks required by the object.

Here's a simple example:

C++

```
#include <iostream>
#include <string>

class Car {
public:
    // This is the constructor
    Car(std::string brand, int year) {
        // Initialize member variables
        m_brand = brand;
        m_year = year;
        std::cout << "A new car object has been created!" << std::endl;
    }

    void display() {
        std::cout << "Brand: " << m_brand << ", Year: " << m_year << std::endl;
    }

private:
    std::string m_brand;
    int m_year;
};

int main() {
    // This line calls the constructor
    Car myCar("Toyota", 2023); 
    myCar.display();

    return 0;
}
```

In this example, when `Car myCar("Toyota", 2023);` is executed, the `Car` constructor is automatically called. The values "Toyota" and 2023 are passed to it, and the constructor then uses these values to initialize the `m_brand` and `m_year` member variables of the `myCar` object.

---

### Types of Constructors

There are several types of constructors in C++:

- **Default Constructor:** This constructor takes no arguments. If you don't define any constructors, the compiler automatically creates a default one for you. However, it won't initialize your member variables for you.
    
- **Parameterized Constructor:** This type of constructor takes one or more arguments to initialize the object's member variables with specific values. This is what was used in the `Car` example above.
    
- **Copy Constructor:** This is used to create a new object as a copy of an existing object. It takes a reference to an object of the same class as an argument.
    
- **Move Constructor:** Introduced in C++, this is used for "moving" resources (like memory) from a temporary object to a new object, which is more efficient than copying them.
    

In essence, constructors are the first piece of code that runs for an object, ensuring it starts its life in a valid and ready-to-use state.

## Default constructors

C++

```
#include <iostream>
#include <string>

class Car {
public:
    // This is the default constructor
    Car() {
        make = "Unknown";
        year = 2023;
        std::cout << "A new car object has been created." << std::endl;
    }

    void display() {
        std::cout << "Make: " << make << ", Year: " << year << std::endl;
    }

private:
    std::string make;
    int year;
};

int main() {
    Car myCar; // This calls the default constructor
    myCar.display();

    return 0;
}
```

**Output:**

```
A new car object has been created.
Make: Unknown, Year: 2023
```

---

### Parameterized Constructor

A parameterized constructor is a constructor that accepts one or more arguments. This allows you to initialize the object with specific values at the time of its creation.

C++

```
#include <iostream>
#include <string>

class Car {
public:
    // This is a parameterized constructor
    Car(std::string newMake, int newYear) {
        make = newMake;
        year = newYear;
        std::cout << "A new car object has been created with custom values." << std::endl;
    }

    void display() {
        std::cout << "Make: " << make << ", Year: " << year << std::endl;
    }

private:
    std::string make;
    int year;
};

int main() {
    // This calls the parameterized constructor
    Car myCar("Toyota", 2024); 
    myCar.display();

    return 0;
}
```

**Output:**

```
A new car object has been created with custom values.
Make: Toyota, Year: 2024
```

You can have multiple constructors in a class, as long as they have different numbers or types of parameters (this is called **constructor overloading**).

---

### Copy Constructor

A copy constructor is a special type of constructor that creates a new object as a copy of an existing object. It takes a reference to an object of the same class as its argument.

C++

```
#include <iostream>
#include <string>

class Car {
public:
    // Parameterized constructor
    Car(std::string newMake, int newYear) {
        make = newMake;
        year = newYear;
    }

    // Copy constructor
    Car(const Car& otherCar) {
        make = otherCar.make;
        year = otherCar.year;
        std::cout << "A new car object has been created as a copy." << std::endl;
    }

    void display() {
        std::cout << "Make: " << make << ", Year: " << year << std::endl;
    }

private:
    std::string make;
    int year;
};

int main() {
    Car originalCar("Honda", 2022); // Calls parameterized constructor
    Car copiedCar = originalCar;    // Calls the copy constructor

    originalCar.display();
    copiedCar.display();

    return 0;
}
```

**Output:**

```
A new car object has been created as a copy.
Make: Honda, Year: 2022
Make: Honda, Year: 2022
```

The compiler provides a default copy constructor, but you may need to define your own if your class manages resources like dynamic memory to avoid shallow copying issues.

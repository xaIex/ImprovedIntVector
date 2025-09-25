# ImprovedIntVector

Custom IntVector Class with Operator Overloading

## 📖 Problem Description

The goal of this assignment was to implement a custom container class, IntVector, that behaves similarly to std::vector<int>. Unlike the STL version, this class manages memory manually and introduces various operator overloads for intuitive object interactions.

This project focuses on:

Constructors & destructors for resource management

Operator overloading (==, <, ++, [], =, <<)

Copy semantics with copy constructor and assignment operator

Encapsulation with mutators, accessors, and dynamic resizing

## 📂 Files

main.cpp – Contains IntVector class definition, implementation, and test program

## 🛠️ Implemented Features
### Constructors & Destructor

IntVector() – Default constructor (empty vector)

IntVector(int n, int val) – Overloaded constructor, initializes n elements with value val

IntVector(const IntVector& right) – Copy constructor (deep copy)

~IntVector() – Destructor, frees allocated memory

### Mutators

void push_back(int) – Appends a new element, resizes dynamically

### Accessors

int& at(int pos) – Returns reference to element at given index

int size() const – Returns the number of elements

## Operator Overloading

bool operator==(const IntVector& right) – Compares vectors by length

bool operator<(const IntVector& right) – Compares vectors by length

IntVector operator++(int) – Postfix increment, increases each element by 1

int& operator[](int pos) const – Provides array-like element access

const IntVector& operator=(const IntVector& right) – Assignment operator, supports chained assignments, prevents self-assignment

friend ostream& operator<<(ostream&, const IntVector&) – Outputs vector contents in [a,b,c] format


## Sample Output
<img width="240" height="155" alt="image" src="https://github.com/user-attachments/assets/3e2e2378-a231-448b-adeb-1c7c40b8d3f0" />

## 🧪 Example Tests

The following behaviors are demonstrated in main.cpp:

Adding elements with push_back()

Accessing elements with at() and modifying values

Creating vectors using overloaded constructor

Copying vectors with copy constructor

Comparing vectors with < and ==

Incrementing elements with operator++

Using [] operator for direct element access

Printing vectors with << operator

## 💡 Key Learnings

Practiced deep copy semantics (copy constructor & assignment operator).

Learned how to implement postfix operators and why a temporary copy is required.

Reinforced manual memory management with new and delete[].

Gained insight into how STL containers like vector are implemented internally.

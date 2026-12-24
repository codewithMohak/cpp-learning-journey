Object Oriented Programming OOP's has four pillars:

1. *Encapsulation*
2. *Abstraction*
3. *Inheritance*
4. *Polymorphism*

- 1. **Encapsulation** :
*Encapsulation is wrapping up of data/properties & member functions in a single unit called class.*
 - Helps in Data Hiding -> private access modifier

- 2. **Constructor** :
*Special method invoked automatically at time of **object creation.** Used for Intialisation.*
 - Same name as class
 - Constructor doesn't have a return type
 - Only called once(automatically), at object creation.
 - Memory allocation happens when constructor is called.

We studies 3 type of sub- constructor that are mentioned below:
- Non-parameterized.
- Parameterized.
- Copy.

type diff : constructor overloading is the polymorphism one of the example.

**this** is a special pointer in C++ that points  to the current object.
**this->prop** is same as ***(this).prop**

for example:
int x = 10;
int *ptr = &x;

This * in pointer is called as **Deferencing operator**

-> **Copy Constructor**
Special Constructor default used to copy properties of one object into another.

**Shallow & Deep Copy**

-> A **shallow** copy is an object copies all the members values from one object to another .

-> A **deep** copy, on the other hand , not only copies the member values but also makes copies of any dynamically allocated memory that the members point to.

**Destructor**
Destructor is used to release the memory dyanmic allocated memeory , which was assigned customliy . If you don't released the dynamic allocated memory it may cause memoery leak and many more .

# Lab 6 – Simple Problems on Objects: Written Answers

## Problem 1 – Why is "Lamp OFF" printed last?
`lamp` is a local (automatic) object in `main()`. Its constructor runs when it is
created, printing "Lamp ON". It stays alive until the end of its scope, the closing
`}` of `main()`. So "Reading a book" prints first. When `main()` ends, the object
goes out of scope and C++ calls the destructor by itself, which prints "Lamp OFF".
The program never calls the destructor directly.

## Problem 3 – Why is the value 0 after removing `&`?
With `increase(Counter c)` the object is **passed by value**: each call gets a
*copy* of `c`. The function adds 1 to the copy, and the copy is destroyed when the
function returns. The original `c` in `main()` is never touched, so it stays 0.
With `Counter &c`, the parameter is a reference to the original object, so the
change is made to the real object and the value becomes 3.
See `lab6_q3_without_ref.cpp` (output: `Value = 0`).

## Problem 10 – Error after removing `const` from `area()`
See `lab6_q10_without_const.cpp`. Compiler output (g++):

```
lab6_q10_without_const.cpp: In function 'int main()':
lab6_q10_without_const.cpp:15:33: error: passing 'const Square' as 'this' argument discards qualifiers [-fpermissive]
   15 |     cout << "Area = " << sq.area() << endl;
      |                          ~~~~~~~^~
lab6_q10_without_const.cpp:8:9: note:   in call to 'int Square::area()'
    8 |     int area() {
      |         ^~~~
```

Reason: `sq` is a const object, so it may only call const member functions. A
non-const function could change the object, so the compiler rejects the call.

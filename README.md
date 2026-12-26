*This project has been created as part of the 42 curriculum by yuknakas.*

# Description
The C++ Module 06 project helps students understand type casting operators in C++.  
Unlike previous C projects by 42, C++ projects do not have as strict of a syntax/functions restriction, but are still limited to the C++98 version. To enforce this, my Makefile contain specific instructions when compiling.  
Additional restrictions such as usage of certain functions, libraries, and the strict usage of the Orthodox Canonical Form are outlined in the subject PDF provided by 42.

# Instructions
First, clone this repository with your favorite terminal, in your preferred directory. Then, change the directory you are working to the cloned subdirectory:
```sh
git clone git@github.com:yuknakas/CPP_Module06.git
cd CPP_Module06
```
Now, you can move to whichever exercise you want to take a look at:
```sh
cd ex00 # this module containes ex00-ex02
```
Use Makefile to compile and test. Here are some major make commands I have implemented:
```sh
make all # makes executable testcase (./test.exe), including object files and dependencies
make test # executes make all then runs the test case
make test-val # executes make all then runs the test case with valgrind
make clean # removes object files and dependency files
make fclean # executes make clean and removes executable
```

# Learning Objectives
## Casting 101 - Intro and casting in C
C++ is a language that strongly reinforces types. This means that you cannot just simply mix `int`, `float`, and `char` values, not to mention pointers as well[^1]. This is largely different from the higher level languages such as Python, R, and JavaScript which do not have a strict type reinforcement (unless you enforce them by yourself such as using type hints in Python which can be checked by mypy - 42 reinforces this!).  
At 42, I have used type casting with C a number of times, under the compiler flags of `-Wall -Wextra -Werror`. Let's first revise how type casting works in C!  
```c
// Explicit Type Conversion
double	nbr1;
int		nbr2 = (int)nbr2;

// Implicit Type Conversion
double	nbr1;
int		nbr2 = nbr1;
```
Well, that doesn't look like there is such a big difference: explicit type conversions has the (int) before the variable... and... that's it. The technical perspective behind this is that the explicit type conversion uses the type cast operator (type) before the variable that the programmer want's to forcefully case into the given type, while the implicit type conversion is done by the compiler automatically[^2]. However, the implicit type conversion triggers a compilation error when using the `-Wall -Wextra -Werror` flags which are required for C projects at 42. I think that this is becuase type casting should a contious choice that the programmer makes, and not something that should be happening just because.  
Now, some warnings when using type casting: casting to a larger data type usually has no issues, but casing to a smaller data type can often result in overflow/underflow, and a loss of data[^2]. Be aware when doing this. **IT SHOULD BE A COUNTIOUS DECISION**. Even when casting from a `char` to `int`, you aren't converting the ASCII representation, but the `char` value (eg. the number `1` is actually char val `49`)

## Casting in C++
So, this is the new realm for me too; Let's take a look what casting in C++ is!  
Turns out that there are 4 named casting operators with each their own use that we can use for different objectives:  
| Casting Operator | Description | Warning/Tips |
| :--------------: | :---------: | :----------: |
| `static_cast<new_type>(data)` | The most common cast conversion, numeric/pointer casting along a *known inheritance hierarchy*. This is a compile-time check, meaning that the compiler checks the casting at compilation, but at runtime it trusts that the casting would work. | - |
| `dynamic_cast<new_type>(data)` | For pointer/reference conversions in *class hierarchies*. This is runtime check, and reutrns `nullptr` if the casting fails for a pointer. Only usable on classes that have at least one virtual function. | `static_cast` is strongly preferred when casting a known pointer/reference, due to superior speed (compile-time check). Use `dynamic_cast` when you do NOT KNOW the derived type at compile time. |
| `const_cast<type>(data)` | Only cast that can add/remove `const` from a type. Useful when you need to use a function/API that will only take a non-const object but you know that it won't modify the object. | WARNING: do not use to modify a `const` object, as attempting to modify a former const-object will result in undefined behavior. |
| `reinterpret_cast<new_type>(data)` | Treats the raw bits of the original data as if they were new_type. Very dangerous cast and is mostly used in low-level system programming. | Very dangerous, proceed with caution! |

# Design Decisions and Notes
## ex00
Project summary: convert char/int/float/double to all others, show error in case impossible conversion.  
Thought Process:
```cpp
std::string param -> double d_param -> static_cast<type>(d_param) -> output
// since double is the largest data type of the four, all values should be able to be casted to it

// this allows output to be handled uniformly, including edge cases
void	toType( double d_param )
{
	handle_edge_case();
	std::cout << static_cast<type>(d_param) << std::endl;
}
```
So, we need to convert `std::string` to `double` by first identifying the input type. Order of higher selctivity: char (one letter/'x' format, non-numeric), float (x.xf), double (contains .), int (else). Error case: print error message and handle as `-1`.  
Notes:
- `std::stof`: since c++11 so cannot be used. Handles `nan` and `inf`, but too forgiving to show error cases such as trailing non-numerical values[^3]. Exceptions are not useful in project scope not using try-catch.
- Value representation: `1.0` `1.` `.1` are all acceptable double (and float if followed with a f) values, but `1f` is not an acceptable float value.
- Iterators vs. index: `std::string::interator` was used in this case, as iterators are favored in algorithims and containers, and can be further optimized by the compiler[^4], but I doubt that there is much of a difference in this case.
- Non-instantiable class:

## ex01
> uintptr_t  
Include: <stdint.h>.  Alternatively, <inttypes.h>.
An unsigned integer type such that any valid (void *) value can be converted to this type  andback.   According  to  the  C  language standard, it shall be capable of storing values in the range [0, UINTPTR_MAX].  
The length modifier for uintptr_t for the printf(3) family of functions  is  expanded  by  the macros PRIuPTR, PRIoPTR, PRIxPTR, and PRIXPTR (defined in <inttypes.h>); resulting commonly in %"PRIuPTR" or %"PRIxPTR" for printing uintptr_t values.  The length modifier for uintptr_t for the  scanf(3) family of functions is expanded by the macros SCNuPTR, SCNoPTR, SCNxPTR, and SC‐NXPTR (defined in <inttypes.h>); resulting commonly in %"SCNuPTR" or %"SCNxPTR"  for  scanning uintptr_t values.  
Conforming to: C99 and later; POSIX.1-2001 and later.  
See also: the intptr_t and void * types in this page.
-- Taken from man uintptr_t

So, I used `reinterpret_cast` to treat the `Data *` as raw bits and convert it to the `uintptr_t`, then back to `Data *`.

## ex02
We use `dynamic_cast` to determine which child class the `Base *` is. According to CPP Reference:  
dynamic_cast<`target_type`>(`expression`)
> 1)  If the type of `expression` is exactly `target-type` or a less cv-qualified version of  `target-type`, the result is the value of `expression` with type `target-type`.  
> 5) iii) If `target-type` is a **pointer type**, the result is the *null pointer* value of `target-type`. If `target-type` is a **reference type**, an *exception* of a type that would match a handler of type `std::bad_cast` is thrown.

So, if we are to work with pointers, we can do:  
dynamic_cast<`child_class *`>(`ptr`) which would result in a casted pointer if the classes match, and `NULL` if the class do not match.  
If we were to work with references, we can do:  
dynamic_cast<`child_class &`>(`ref`) which would throw an error if the classes do not match.

## AI Usage
AI was used to understand some functions in c++ libraries. Namely, I have learned that ofstream does not throw an exception even if an error happens.  
It was also used to assist the making of the README.md document, such as adding quotes, footnotes, and code blocks that correspond to a coding language.

# Submission Details
Exercises 00-03 are all placed in the root directory, with all files required for each exercise stored within their respective subdirectories (`ex00`-`ex03`). As usual for me, I have placed the `Makefile` in the root, and made subdirectories for all headers (`.hpp` files), and for all source files (`.cpp` files). The `Makefile` instructs to make a `objs/` directory for object files, and `deps/` directory for dependency files.

# Resources
[^1]: [Bora, Sahil. “C++ Type Casting Explained: Static_Cast, Dynamic_Cast, and More | CppBE.” 21 May 2026.](https://www.cppbetterexplained.com/posts/cpp-type-casting/)  
[^2]: [GeeksforGeeks. “Type Conversion in C.” 4 Apr. 2016.](https://www.geeksforgeeks.org/c/type-conversion-c/)  
[^3]: [CPP Reference. “Std::Stof, Std::Stod, Std::Stold - Cppreference.Com.” 2026.](https://en.cppreference.com/cpp/string/basic_string/stof)  
[^4]: [Zhuanfou Digital Technology (Shanghai) Co., Ltd. “In-Depth Comparative Analysis of Iterator Loops Vs Index Loops.” Zhuanfou Digital Technology (Shanghai) Co., Ltd., 22 Nov. 2025.](https://devgex.com/en/article/00017831#:~:text=Abstract%3A%20This%20article%20provides%20a%20comprehensive%20examination%20of,including%20generic%20programming%2C%20container%20compatibility%2C%20and%20performance%20optimization.)
[^5]: [CPP Reference. (2024). Dynamic_cast conversion - cppreference.Com. Cppreference.Com.](https://en.cppreference.com/cpp/language/dynamic_cast)
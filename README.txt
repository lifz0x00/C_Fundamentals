Contents
🟥 Variable Declaration (Single & Multiple)
🟥 Constant Declaration
🟥 Type casting (Implicit (Auto))
🟥 Type casting (Explicit (Manual))
🟥 Primitive Data Types
🟥 Types Modifiers
🟥 Fixed-Width Integer — <stdint.h>
🟥 Derived Data Types
🟥 User-Defined Data Types
🟥 Void Data Types
🟥 printf Formatting
🟥 scanf Formatting
🟥 Operators
---

🟥 Variable Declaration (Single & Multiple)
---
+ <Types> <name>;
+ <Types> <name> = <value>;
+ <Types> <name1>, <name2>, <name3>;
+ <Types> <name1> = <value>, <name2> = <value>, <name3>

🟥 Constant Declaration
---
+ const <Types> name = value;
+ <Types> const name = value;

🟥 Type casting (Implicit (Auto))
char -> short -> int -> unsigned int -> long -> unsigned long -> float -> double -> long double
---

🟥 Type casting (Explicit (Manual))
---

🟥 Primitive Data Types
C's built-in fundamental data types for storing a single value.
---
+ char (Character) -> -128 s/d 127 (1 byte)
+ int (Integer) -> -2,147,483,648 s/d 2,147,483,647 (4 byte)
+ float (Floating-Point) -> 1,2 * 10^-38 s/d 3,4 * 10^38 (4 byte)
+ double (Double Precision Floating-Point) -> 2,3 * 10^-308 s/d 1,7 * 10^308 (8 byte)
+ bool (<stdbool.h>) Boolean -> true "1" or false "0" (1 byte) 

🟥 Types Modifiers
Basic data types with modified memory capacity or sign.
---
+ unsigned char (Unsigned Character) -> 0 s/d 255 (1 byte)
+ short / short int (Short Integer) -> -32,768 s/d 32,767 (2 byte)
+ unsigned short (Unsigned Short Integer) -> 0 s/d 65,535 (2 byte)
+ unsigned int (Unsigned Integer) -> 0 s/d 4,294,967,295 (4 byte)
+ long / long int (Long Integer) -> -2,14 billion s/d 2,14 billion (32-bit) / -9,22 * 10^18 s/d $9,22 * 10^18 + (64-bit) | (4 or 8 byte)
+ unsigned long (Unsigned Long Integer) -> 0 s/d 4,29 billion (32-bit) / 0 s/d 1,84 * 10^19 (64-bit) | (4 or 8 + byte)
+ long long (Long Long Integer) -> -9,22 * 10^18 s/d 9,22 * 10^18 (8 byte)
+ unsigned long long (Unsigned Long Long Integer) -> 0 s/d 1,84 * 10^19 (8 byte)
+ long double (Extended Precision Floating-Point) -> Extra-high precision (19+ digit) | (10, 12, or 16 byte)

🟥 Fixed-Width Integer — <stdint.h>
C99+ standard data types that guarantee a consistent bit/byte size across all processor types (both 32-bit and 64-bit).
---
+ int8_t (8-bit Signed Integer) -> -128 s/d 127 (1 byte)
+ uint8_t (8-bit Unsigned Integer) -> 0 s/d 255 (1 byte)
+ int16_t (16-bit Signed Integer) -> -32,768 s/d 32,767 (2 byte)
+ uint16_t (16-bit Unsigned Integer) -> 0 s/d 65,535 (2 byte)
+ int32_t (32-bit Signed Integer) -> -2,147,483,648 s/d 2,147,483,647 (4 byte)
+ uint32_t (32-bit Unsigned Integer) -> 0 s/d 4,294,967,295 (4 byte)
+ int64_t (64-bit Signed Integer) -> -9,22 * 10^18 s/d 9,22 * 10^18 (8 byte)
+ uint64_t (64-bit Unsigned Integer) -> 0 s/d 1,84 * 10^19 (8 byte)

🟥 Derived Data Types
A data type formed from a combination of, or a reference to, basic data types.
---
+ Array -> Storing N elements of the same type sequentially -> N * sizeof(Types)
+ Pointer -> Stores memory addresses from 0x0 up to the limit of the system RAM -> 4 byte (32-bit) / 8 byte (64-bit)
+ Function -> Returns a value within the range of its return type -> Referring to the code address

🟥 User-Defined Data Types
Data types defined by the programmer to build custom data structures.
---
+ struct (Structure) -> Storing multiple values ​​of different types simultaneously
+ union (Union) -> Storing one member value at a time
+ enum (Enumeration) -> A named collection of integer constants
+ typedef (Type Alias) -> Following the value range of the cast data type

🟥 Void Data Types
A special data type that represents the absence of a value and of a specific type.
---
+ void (Void / Empty Type) -> Does not store a value (for void functions or generic void * pointers)

🟥 printf Formatting
---
Integer (Signed) 🟧
Value: -42
+ %08b  -> Base 2 (Binary)       -> 00101010
+ %#o   -> Base 8 (Octal)        -> 0052
+ %d    -> Base 10 (Decimal)     -> -42
+ %#x   -> Base 16 (Hexadecimal) -> 0x2a

Integer (Unsigned) 🟧
Value: 25
+ %b -> Base 2 (Unsigned Binary)        -> 11001
+ %o -> Base 8 (Unsigned Octal)         -> 31
+ %u -> Base 10 (Unsigned Decimal)      -> 25
+ %x -> Base 16 (Unsigned Hexadecimal)  -> 19

Float 🟧
Value: 123.456
+ %f    -> Fixed-point                               -> 123.456000
+ %e    -> Scientific notation                       -> 1.234560e+02
+ %.2f  -> Default width, precision 2                -> 123.46
+ %.0f  -> Rounding to a whole number                -> 123
+ %8.2f -> Width 8, precision 2                      -> ␣␣123.46
+ %g    -> Exponent as needed, necessary digits only -> 123.456

Character (quoted, Unicode) 🟧
Value: A
Value: 66
+ %c  -> Character -> A
+ %c  -> Character (Number) -> B

Pointer (hex) 🟧
+ %p -> pointer -> 0xc0000140a0

🟥 Operators
---
Arithmetic 🟧
Symbol // Description // Example
+  // Addition / string concatenation   // 5 + 2 = [7]
-  // Subtraction                       // 5 - 2 = [3]
*  // Multiplication                    // 5 * 2 = [10]
/  // Division                          // 5 / 2 = [2]
%  // Modulus (remainder)               // 5 % 2 = [1]
++ // Increment by 1 (postfix only)	    // x++
-- // Decrement by 1 (postfix only)	    // x--

Comparison 🟧
Symbol -- Description -- Example
== 	-- Equal to                 -- x == y
!= 	-- Not equal to             -- x != y
> 	-- Greater than             -- x > y
< 	-- Less than                -- x < y
>= 	-- Greater than or equal to -- x >= y
<= 	-- Less than or equal to    -- x <= y

Logical 🟧
Symbol -- Description -- Example
&& -- Logical AND (true if both are true) -- x && y
|| -- Logical OR (true if either is true) -- x || y
!  -- Logical NOT (inverts boolean value) -- !x

Assignment 🟧
Symbol -- Description -- Example
=                       -- Assign value to an existing variable -- x = 10
+=, -=, *=, /=, %=      -- Compound arithmetic assignment       -- x += 5 (x = x + 5)
&=, |=, ^=, <<=, >>=    -- Compound bitwise assignment          -- x ^= 3 (0011) -> (x = x ^ 3)

Bitwise 🟧
Symbol -- Description -- Example
&  -- Bitwise AND               -- x & y 
|  -- Bitwise OR                -- x | y
^  -- Bitwise XOR               -- x ^ y
~  -- Bitwise NOT (Complement)  -- ~x
<< -- Left shift                -- x << 1 
>> -- Right shift bits          -- x >> 1

Special Operators 🟧
Symbol -- Name -- Description -- Example
sizeof() -- Sizeof                 -- Returns the memory size of a variable and its data type in bytes (of type size_t).
&        -- Address-of	           -- Getting the memory address of a variable
*        -- Dereference            -- Accessing the value pointed to by a pointer
.        -- Member Access          -- Accessing members of struct and union variables directly. 
->       -- Pointer Member Access  -- Accessing members of a struct or union via a pointer.
(Types)  -- Type Cast              -- Explicitly converting the data type of a value or expression to another data type.
,        -- Comma                  -- Evaluate several expressions from left to right, then return the value of the rightmost expression.
?:       -- Ternary                -- Evaluating a condition in a single line as a replacement for a simple if-else.
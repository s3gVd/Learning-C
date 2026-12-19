# LESSON 1 - DATA TYPES AND VARIABLES

## N.B Keep in mind, this is my first time using C


Unlike other languages i've used, C is confusing, or maybe i'm used to other languages providing safety nets

## Section A 

### float vs double

Both of them can be used for normal decimal digits but they differ when it comes to precision. **Float** is the default one since it uses less bytes, meaning it has about 6 digits after comma. **Double** is used when precision matters most, when the values has more that 6 digits after comma


### String

*C* doesn't have the `String` data type like languages such as **Java**, **C++**, **C#**, it uses `char`, yes the same `char` that is used to store single character values🫩, but it stores the string differently, it stores is as an array: `char name[n]`. 

### Booleans

**Booleans** are also represented by 1 and 0.



## Section B - User input

### scanf

`scanf` is the standard input function but it gets complicated when dealing with strings and characters. For characters, you have to add a space before the format specifier to escape a certain auto escape character that is built in, e.g, `scanf(" %c", &char);` instead of `scanf("%c", &char)`

when it comes to strings, you can use `scanf` but it's complecated so i use `fgets`


### fgets

`fgets` is used for reading files, i think, but can be used to for input strings

```c
fgets(name, n, stdin);
```
*n = the size of your string*


If i'm wrong somewhere, feel free to raise an issue and correct me. [Raise Issues](https://github.com/s3gVd/Learning-C/issues/new)
# compiler work

## compile and run
* compile with command `make`
 * this command will generate executable file `compiler` in current directory
* run with command `./compiler filename`
 * the compiler will do follow thing
  * run preprocessor to preprocess macro and precompiled directives
  * check syntax error for input file and print syntax tree for it once no errors found

## introduction
this project aim to introduce dynamic type for C.

## progress : dynamic type
* has not yet started

## progress : C part
* preprocessor
 * almost done
* compiler
 * semantic analysis
* assembler
 * ...(x86 or MIPS)
* linker
 * has not yet started

## what has been done
* preprocessor
 * macro scan and store
 * stringify and concatenation operation (# and ##)
 * macro argument
 * three forms of variadic macro: see details in macro.info
 * precompiled directives: #if, #elif, #else, #endif
 * arbitrary combination of the above features
 * macro expansion model
* compiler
 * syntax analysis: DeclnSpec, TypeQulfr, TypeSpec, CompSpec, StarList, IdList, Declr
 * struct, union, anonymous struct or union, bit fields, no limits for member variables and nest depth
 * enum {a, b = 1, c = ConstExp [,]};

## expected features

* compile-language, target platform: x86, ubuntu 16.04
* compatibility with C
* see follow
```
/************
 * examples *
 ************/

any a = u"string"; // utf8/ascii/unicode string, not just byte string

any b = ["A", 123, "B", [1, 2, "C"]]; // list like python
// some operations of b
b[0];   // "a"
b[1];   // 123
b[0:2]; // ["A", 123]
// some other operation: __add__, __MULT__, ...

any c = {"a":1, "b":2};//object like javascript
c.a;    // 1
c.b;    // 2
c["a"]; // 1
c["b"]; // 2
// unlike python, the key of dict can only be string instead of hashable object

// extend feature of dict, similar to array in php
any d = {"a":1, 2, "C":3};
d.a == d["a"] && d.a == 1; // true
d[0]; // 2

// command, copy from bash
any e = `ls -l`;
e = e.run();
e.output; // output of command `ls -l`
e.status; // return code of command

// generator from json
any f = [2 * i for i in range(4)];
any g = {i:j for i, j in [["a", 1], ["b", 2]]}

// function closure, very expected but maybe hard to reach
//   same as javascript

// document, um, twice the time needed in this project

```

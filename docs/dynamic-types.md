# Dynamic type proposal

These early language sketches are unimplemented. They describe possible extensions to C.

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

# C-Practice

Nourishing the roots  all from the depth

Rules for Naming Variables
-The first character must be an alphabet or underscore (_).
-Numbers are allowed, but not as the firstcharacter.
-Only underscores are allowed as specialcharacters.
-Variable names are case-sensitive.

## This enhances the readability of the program

Data types
int- usually 4 bytes(32 bits)
char- 1 byte
float - 4bytes

*keywords*
auto   double   int   struct
break  long  else   switch
case    return   enum   typedef
char     register   extern    union
const   short   float   unsigned
continue    signed     for     void
default     sizeof   goto     volatile
do      static       if     while

## Basic structure of C program

Every program starts execution from the main()
function.
02
Every statement must end with a semicolon.
03
C language instructions are case-sensitive.
04
Instructions execute in the same order in which
they are written

//Escape sequences in C are special character combinations that start with a backslash () and represent characters that are hard to type or can't be written directly in a string or character literal.

Here are the most common ones:

\n newline (moves to the next line)
\t horizontal tab
\\ a literal backslash
\' single quote
\" double quote
\0 null character (marks the end of a C string)
\r carriage return
\a alert (beep)
\b backspace
\f form feed
\v vertical tab
\? question mark (used to avoid trigraph issues in old code)

//Today i practice the C problem set

1. Area of rectangle
2. Volume of cylinder
3. Temperature conversion
4. Simple interest

//code snippet
A code snippet is a short piece of code, usually a few lines, that shows how to do one specific thing. People share snippets to illustrate an idea, answer a question, or reuse a common task without writing it from scratch.

//issue1:
I set up the Code Runner extension to compile and run your C programs in the terminal, using commands that work in PowerShell.

Found the cause: The Output panel was using a broken command that put a trailing \ in your folder path, so gcc never ran.
Changed the settings: In VS Code's user settings, I added a Code Runner rule for C that compiles the file and then runs the .exe.
Ran in the terminal: The runInTerminal setting lets the program wait for your typed input, which scanf needs.
this is done in json file of preferences with code runner code

//chapter2

<!-- learn the types of instructions -->

1. Type declare instruction-
 declare the variable
2. Arithmetic instruction- perform mathematical operations
eg. modular division(% - can't be applied to float value directly)
sign follows the numerator
-No operator assumed between 2 operands
eg. int c = ab //invalid
-No exponential operator in c
3. Control instruction- determines the flow of control

//Type promotion and demotion
int a = 3.5 //the fractional part is lost as int won't store float value  (demotion)
float a = 8 // it will become a = 8.0  (promotion)

//int d = a^b;
its not the exponential . C don't have exponential

//Chapter3
<!-- Decision making instructions in c -->

1. if-else
The syntax of an if-else statement in C looks like:
if (condition_to_be_checked) {
 // Statements if condition is true
} else {
 // Statements if condition is false
}

Logical operators- &&, || and !=

<!-- A typical if - else if - else ladder looks like this: -->
if (condition1) {
 // Statements
}
else if (condition2) {
 // Statements
}
else {
 // Statements
}
<!-- Important Note -->
01
Using if-else if-else reduces indents.
02
The last "else" is optional.
03
Also there can be any number of "else if".
04
Last else is executed only if all conditions fail

<!-- Conditional operators
condition? expression -if-true : expression-if-false

<!-- switvh case -->
switch(integer expression){
    case:
         //code;
    default:
         //code

}

<!-- ASCII VALUE -->
they are corresponding integer value of characters.

<!-- Loops -->

1. while loop-

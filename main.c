#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>



void sayHi(char name[], int age){

    printf("Hello %s you are %d years old \n", name, age);
}
double cube(double num){
    double result = num *num*num;
    return result;
}
int max(int num1, int num2, int num3){
    int result;
    if(num1>= num2 && num1>= num3){
       result = num1;
    }else if (num2>=num1 && num2>=num3){
        result = num2;
    }else{
        result = num3;
    }
    return result;
}
double calculateNumbers(char op, double num1, double num2){
    double result;
    if(op == 'x' || op == 'X' || op == '*'){
        result = num1 * num2;
    }else if(op == '/'){
        if(num2 ==  0){
            return -999999;
        }else{
            result = num1 / num2;
        }
    } else if(op == '+'){
         result = num1 + num2;
    }else if (op=='-'){
        result = num1 - num2;
    }else{
        return -999999;
    }
    return result;
}
struct Student{
    char name[50];
    char major[50];
    int age;
    double gpa;
};


int main()
{
    /* values inside of the {} bracket are considered elements of the array. it can store more value than
    . array indexes start at 0.
    int luckyNumbers[10];
    luckyNumbers[1]= 80;
    char phrase[]="Array";
    note: array data types must be the same

    int luckyNumbers[]= {4,8,15,16,23,42};
    luckyNumbers[1] = 200;
    printf("%d", luckyNumbers[1]);

    */


    /* Function: this is a collection of code that performs a specific task
     the main function is the entry function that gets executed when the program is run.
     for creating a function in c, it's necessary to give it a type, which signifies the return
    type of data that will be expected.
    void means that we are not returning any data back. name a fucntion based on what it does. you have to call
    the function in order to use it.
    Note: always declare a function before using it in the main function.
    a paramter is an additional information given to a function.
    printf("\n Bottom");
    printf("Top \n");
    sayHi("Joshua", 50);
    */




    /* Return statement: this is a special line of code included in a function that allows the function to return
    a value or statement or information back.
    Whenever you have a function that returns a value, always but it above the function that calls it
    return keyword does a couple of things: it breaks us out of the function(so any line of code after it is ignored),
    and gives a value back to the caller.
    prototyping: this is the act of declaring a function before using it at the bottom of the main function.
    printf("Answer: %f", cube(7));
    */


   /* If statement: these are conditional statements
    if(3>2 || 5<10){
        printf("True");
    }
    symbols: ==, !=, <=, >=, &&, ||, !
    if(!(3<2)){
        printf("True")
    }

     printf("%d", max(40,20,49));
   */

    /*
    A Calculator
    when getting a character from the scanf, it's important to give a space before the formatter:
    ex: scanf(" %c", &variable_name). very important and when working with float ; the formatter is
    lf instead of f


  double num1;
  double num2;
  char op;

    printf("Enter a number: ");
    scanf("%lf", &num1);
    printf("Enter an operator: +, -, /, x: ");
    scanf(" %c", &op);
     printf("Enter a number: ");
     scanf("%lf", &num2);

     double result = calculateNumbers(op,num1,num2);
     if (result = -999999){
        printf("Error: Invalid operator or operation\n");
     } else{
        printf("Result: %.2lf\n",result);
     }
    */

    /*
    Switch statements allows one to compare a single value to others
      char grade = 'A';
    switch(grade){
    case 'A':
        printf("You did great!");
        break;
    case 'B':
        printf("You did okay!");
        break;
    case 'C':
        printf("You did very bad!");
        break;
    case 'D':
        printf("You did very bad!");
        break;
    case 'E':
        printf("You did extremely bad!");
        break;
    case 'F':
        printf("You Failed");
        break;
    default:
        printf("Invalid Grade");
    }
    */

    /*Structs: it is a data structure that allows one to store a group of different
    data types. we can model real world entities.
    Note: you cannot assign a value for a struct having a string likr this:
    student1.name = "fhdkfndj";
    strings are arrays and they don't work by these principles

     struct Student student1;
    student1.age = 22;
    student1.gpa = 4.5;
    strcpy(student1.name, "Tehillah");
    strcpy(student1.major, "Computer Engineering");

     struct Student student2;
    student1.age = 20;
    student1.gpa = 4.2;
    strcpy(student1.name, "Anita");
    strcpy(student1.major, "Chemical Engineering");

    printf("%s", student1.name);
    */


   /*
   Loops:
   A while loop is a structure in c that allows the continued execution of a block of code
   until a certain condition is false.
   Ex:
     int index = 1;
    while(index<=5){
      printf("%d\n", index);
      index++;
    };
   do while loop: it executes the do segment before checking the while condition
     int index = 6;
  do{
    printf("%d\n", index);
    index++;
  }while(index<=5);
   */

   /*Guessing game: ex
       int secretNumber = 5;
    int guess;
    int guessCount = 0;
    int guessLimit = 3;
    int outOfGuesses = 0;
    while(guess != secretNumber&& outOfGuesses == 0){
        if(guessCount < guessLimit){
            printf("Guess the secret number ");
            scanf("%d", &guess);
            guessCount++;
        }else{
            outOfGuesses = 1;
        }

    }
    if(outOfGuesses == 1){
        printf("Out of guesses");
    }else{
        printf("You guessed the secret number!");
    }

   */

   /*
        for loop: it is a type of loop in c with an indexing variable. main difference between a while loop and a for loop
        : A while loop has inside of it's parenthesis () the condition that governs it only, while for the for loop we have
        these conditions: i initialization, looping condition and incrementation<or aritmetic operation
        it can be used to loop inside the element of an array. ex:
        int luckyNumbers[] = {4, 8, 15, 16, 23, 42};
        int i;
        for(i=0; i< 6; i++){
            printf("%d\n", luckyNumbers[i]);
        }

    */

    /*
        2D Arrays & Nested Loops: ex
    int nums[3][2]={
    {1, 2},
    {3, 4},
    {5,6}
    };
    printf("%d", nums[1][1]);
    int i, j;
    for(i=0; i<3; i++){
        for(j=0; j<2; j++){
            printf("%d,", nums[i][j]);
        }
        printf("\n");
    }

    */

    /*
            Memory Address: C stores values in physical memory (RAM) in our computer. C accesses the values of a variable,
            it uses the memory address. however we access the values of the variable through the names
            %p=> for memory address(stands for pointers)
               int age = 30;
        double gpa = 3.4;
        char grade = 'A';
        printf("age address: %p\ngpa address: %p\ngrade address: %p\n", &age, &gpa, &grade);

    */

     /*
        Pointers: it is a type of data used inside of C, it is a memory address(physical address) that stores
        a value of variable. &variable = memory address. to create a pointer variable, we need a memory address
        (in other words a memory address of another variable).
        EXAMPLE:
        int age = 30;
        int * pAge = &age;

        double gpa = 3.4;
        double * pGpa = &gpa;

        char grade = 'A';
        char * pGrade = &grade;


        Dereferencing Pointers: you are going to the memory address of that pointer and grabbing the data
        stored there. Dereferencing and creating pointers can be done numerous amount of times:
        Example: printf("age's memory address:", *&age);
        note: adding an asterisks(*) to a pointer dereferences it.
        EXAMPLE:
        int age = 30;
        int * pAge = &age;
        printf("ages's memory address: %d\n", *pAge);

     */

     /*
        Writing Files in C:
        Creating files: file modes: r(read), w (write over an existing file or create a file), a(append file)
        anytime you open a file, you must close off a file.
        ex: write
        FILE * fpointer = fopen("employees.txt", "w");
        fprintf(fpointer, "Jim(Salesman)\nPam(Receptionist)\nOscar(Accounting)");
        Note: where "employees.txt" can be modified to a directory path like : C:\ etc, if none is specified it
        uses the path where the C file that created it currently is.
        ex2:
        FILE * fpointer = fopen("employees.txt", "a");
        fprintf(fpointer, "\nKelly, Customer Services");


        fclose(fpointer);
     */

     /*
            Read from a file:
            fgets reads the line of a text.
        Example:
        char line[255];
        FILE * fpointer = fopen("employees.txt", "r");
        fprintf(fpointer, "\nKelly, Customer Services");
        fgets(line, 255, fpointer );
        fgets(line, 255, fpointer );
        printf("%s", line);

        fclose(fpointer);

     */



    return 0;
}




#include <stdio.h>
#include <string.h>
struct Demostruct // Structure declaration
{
    int serialNumber; // Member (int variable)
    char name[30];
    int RollNo;
    char Course[20];
};

int main()
{
    // Structs is a way to group differnet related variables into one place
    /*
==>In C, a struct is like a blueprint that defines what properties a car has (brand, model, year).
    Only holds data members.
    -->No functions inside.
    -->No access control (everything is public).
    -->Used for grouping related variables.

==>In C++, a class is a blueprint with behavior—it not only defines properties but also includes functions (methods) that describe what the car can do (drive, brake, honk).
    -->Can hold data + functions.
    -->Supports encapsulation(private/public/protected).
    */
    struct Demostruct demo;
    demo.serialNumber = 1;
    strcpy(demo.name, "Mithun"); // can't assign a value as string
    // we can use the strcpy() function and assign value to demo.name.
    demo.RollNo = 10;
    strcpy(demo.Course, "CSE");
    // Simpler method
    struct Demostruct part2 = {2, "Kumar", 12, "EC"};
    printf("Simpler Method Print:\t %d\t %s\t %d\t %s\n", part2.serialNumber, part2.name, part2.RollNo, part2.Course);

    // Printing
    printf("serialNumber: %d\n", demo.serialNumber);
    printf("Name: %s\n", demo.name);
    printf("RollNo: %d\n", demo.RollNo);
    printf("Course: %s\n", demo.Course);

    // We can copy the the struct to other
    struct Demostruct real;
    real = part2;
    real.serialNumber = 3;
    strcpy(real.name, "Rajak");
    real.RollNo = 15;
    strcpy(real.Course, "CE");

    printf("Third Part: %d\t %s\t %d\t %s", real.serialNumber, real.name, real.RollNo, real.Course);

    return 0;
}

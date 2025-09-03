#include <stdio.h>
// struct
struct Car
{
    char brand[15];
    int year;
};

int main()
{
    struct Car part1 = {"TATA", 2025};
    // struct Car part1 = {"TVS", 2020};
    struct Car *ptr = &part1;
    // Accessing
    printf("Brand:%s\n Year:%d", ptr->brand);
    // printf("Brand:%s Year:%d", ptr->year);
    return 0;
}
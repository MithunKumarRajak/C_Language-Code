#include <stdio.h>
#include <math.h>
int main()
{
    // To find square root we will use the "sqrt()"
    printf("%f\n", sqrt(100));     // sqrt() function return double So %f is used.
    printf("%d\n", (int)sqrt(16)); // this will discard decimals parts
    printf("%f", ceil(1.4));       // this will used to Ronnd a upward floating point number
    printf("%f", floor(1.4));      // this will used to Ronnd a downwards floating point number
    printf("%f", pow(4, 3));       // kisi number ka power karta hai
    return 0;
}

/*

Function	Full Form / Meaning	Example Usage
pow(x, y)	Power – x raised to the power y	pow(2, 3) → 8
sqrt(x)	Square Root – returns √x	sqrt(16) → 4
ceil(x)	Ceiling – rounds x upward to nearest integer	ceil(4.1) → 5
floor(x)	Floor – rounds x downward to nearest integer	floor(4.9) → 4
fabs(x)	Floating Absolute – returns absolute value of x	fabs(-3.5) → 3.5
fmod(x, y)	Floating Modulus – remainder of x divided by y	fmod(5.3, 2) → 1.3
exp(x)	Exponential – returns e^x (Euler’s number raised to x)	exp(1) → ~2.718
log(x)	Natural Logarithm – base e logarithm of x	log(2.718) → ~1
log10(x)	Base-10 Logarithm – log base 10 of x	log10(100) → 2
round(x)	Round – rounds x to nearest integer	round(4.6) → 5
trunc(x)	Truncate – removes decimal part, keeps integer	trunc(4.9) → 4
sin(x)	Sine – returns sine of angle x (in radians)	sin(π/2) → 1
cos(x)	Cosine – returns cosine of angle x	cos(0) → 1
tan(x)	Tangent – returns tangent of angle x	tan(π/4) → 1*/
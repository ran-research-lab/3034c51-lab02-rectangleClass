#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN

#include "doctest.h"
#include "Rectangle.h"

/*
Some of the assertion functions that doctest provides:

CHECK_NOTHROW(instruction) - checks if the instruction does NOT throw an exception
CHECK_THROWS(instruction) - checks if the instruction does throws an exception
CHECK(condition) - checks if condition is true. The condition typically is the comparison
                   of the result of a function with an expected value. 
                   For example: CHECK(factorial(3) == 6); 
*/


TEST_CASE("Rectangle Class functionality") {
    CHECK_NOTHROW(Rectangle r1);
    CHECK_THROWS(Rectangle(3,3,2,2));

    Rectangle r2(0,0,3,4);
    Rectangle r3(-1,2,10,10);
    CHECK(r2 == Rectangle(0,0,3,4));
    CHECK(r2 + r3 == Rectangle(-1,0,10,10));
    CHECK(r2 + Rectangle(-8,-9,12,15) == Rectangle(-8,-9,12,15));

    CHECK(Rectangle(0,0,5,5) < Rectangle(4,4,6,6));

    CHECK(r2.toString() == "(0,0),(3,4)");
    CHECK((r2 + Rectangle(-8,-9,12,15)).toString() == "(-8,-9),(12,15)");
}
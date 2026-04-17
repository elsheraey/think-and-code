#include <iostream>
#include <vector>
#include <algorithm>
#include <stdlib.h>
#include <iomanip>
#include <fstream>
#include <map>
#include <set>

/*
    THIS SOLUTION IS NOT THE OPTIMAL VERSION FOR THE PROBLEM. THE SOLUTION
    TAKES CODING STYLE INTO ACCOUNT. ANY OTHER SIMILAR SOLUTIONS ARE ACCEPTABLE
    AS LONG AS THEY FULFILL MEMORY AND TIME REQUIREMENTS IN ADDITION TO CODING
    STYLE.
*/

using namespace std;

int main()
{
    const double pi = 3.14;
    int side, radius;
    double squareArea, circleArea;

    cin >> side >> radius;

    /*
        IN THE NEXT STATEMENTS YOU HAVE TO CAST side AND radius TO DOUBLE BECAUSE IF
        ANY ONE OF THEM EQUALS 1e6 THE RESULT OF THE MULTIPLICATION WILL BE 1e12 WHICH
        WILL OVERFLOW THE RESULT AND THEN STORE IT IN THE AREA. ANOTHER SOLUTION IS TO
        USE long long OR double DATATYPE WITH side AND radius INSTEAD.YOU HAVE TO EXPLAIN
        BOTH SOLUTIONS TO THE STUDENTS.
    */

    squareArea = (double) side * side;
    circleArea = (double) radius * radius * pi;

    cout << (squareArea - circleArea) / 2 << endl;

    return 0;
}

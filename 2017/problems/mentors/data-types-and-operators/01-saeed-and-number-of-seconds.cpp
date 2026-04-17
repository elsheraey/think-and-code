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
    int timeInSeconds, hours = 0, minutes = 0, seconds = 0;

    cin >> timeInSeconds;

    hours = timeInSeconds / (60 * 60);
    timeInSeconds %= (60 * 60);

    minutes = timeInSeconds / 60;
    timeInSeconds %= 60;

    seconds = timeInSeconds;

    cout << hours << ":" << minutes << ":" << seconds;

    return 0;
}

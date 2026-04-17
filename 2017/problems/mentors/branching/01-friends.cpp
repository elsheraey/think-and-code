#include <iostream>
#include <vector>
#include <algorithm>
#include <stdlib.h>
#include <iomanip>
#include <fstream>
#include <map>
#include <set>

using namespace std;

/*
    THIS SOLUTION IS NOT THE OPTIMAL VERSION FOR THE PROBLEM. THE SOLUTION
    TAKES CODING STYLE INTO ACCOUNT. ANY OTHER SIMILAR SOLUTIONS ARE ACCEPTABLE
    AS LONG AS THEY FULFILL MEMORY AND TIME REQUIREMENTS IN ADDITION TO CODING
    STYLE.
*/

int main()
{
    int numOfFriends, maximumCapacity, totalInCar;

    cin >> numOfFriends >> maximumCapacity;

    totalInCar = numOfFriends + 1;

    if(totalInCar <= maximumCapacity && totalInCar % 2 == 1){
        cout << "Friends" << endl;
    }
    else {
        cout << "Alone" << endl;
    }

    return 0;
}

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
    int number = 0, evenCount = 0, oddCount = 0;

    while(number != -1){
        cin >> number;

        if(number % 2 == 0){
            evenCount++;
        }
        else if(number % 2 == 1) {
            oddCount++;
        }
    }

    cout << evenCount << " " << oddCount << endl;

    return 0;
}

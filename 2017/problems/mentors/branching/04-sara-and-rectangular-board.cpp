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
    long long width, height, numOfSquares, side;

    cin >> width >> height >> numOfSquares >> side;

    if(width % side == 0 && height % side == 0){
        long long squaresRequired = (width / side) * (height / side);

        if(squaresRequired == numOfSquares){
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
    }
    else {
        cout << "NO" << endl;
    }

    return 0;
}

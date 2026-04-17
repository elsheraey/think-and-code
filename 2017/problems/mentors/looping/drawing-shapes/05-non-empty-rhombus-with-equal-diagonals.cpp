#include <iostream>
#include <vector>
#include <algorithm>
#include <stdlib.h>
#include <iomanip>
#include <fstream>
#include <map>
#include <set>
#include <math.h>

using namespace std;

/*
    THIS SOLUTION IS NOT THE OPTIMAL VERSION FOR THE PROBLEM. THE SOLUTION
    TAKES CODING STYLE INTO ACCOUNT. ANY OTHER SIMILAR SOLUTIONS ARE ACCEPTABLE
    AS LONG AS THEY FULFILL MEMORY AND TIME REQUIREMENTS IN ADDITION TO CODING
    STYLE.
*/

int main()
{
    int diagonal, triangleHeight;

    cin >> diagonal;

    triangleHeight = diagonal / 2 + 1;

    for(int i = 0; i < triangleHeight; i++){
        for(int j = 0; j < triangleHeight - i - 1; j++){
            cout << " ";
        }
        for(int j = 0; j < i * 2 + 1; j++){
            cout << "*";
        }
        cout << endl;
    }

    for(int i = triangleHeight - 2; i >= 0; i--){
        for(int j = 0; j < triangleHeight - i - 1; j++){
            cout << " ";
        }
        for(int j = 0; j < i * 2 + 1; j++){
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}

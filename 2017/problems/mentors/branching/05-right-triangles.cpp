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
    long long a, b, c;

    cin >> a >> b >> c;

    if(a > b){
        swap(a, b);
    }

    if(b > c){
        swap(b, c);
    }

    if(a * a + b * b == c * c){
        cout << "YES" << endl;
        cout << a * b << endl;
    }
    else {
        cout << "NO" << endl;
    }

    return 0;
}

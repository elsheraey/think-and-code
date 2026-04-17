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
    int numberOfStudents, mark, max1 = 0, max2 = 0, max3 = 0;

    cin >> numberOfStudents;

    for(int i = 0; i < numberOfStudents; i++){
        cin >> mark;
        if(mark >= max1){
            max3 = max2;
            max2 = max1;
            max1 = mark;
        }
        else if(mark >= max2){
            max3 = max2;
            max2 = mark;
        }
        else if(mark > max3){
            max3 = mark;
        }
    }

    cout << max3 << " " << max2 << " " << max1 << endl;

    return 0;
}

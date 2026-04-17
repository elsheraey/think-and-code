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
    int height, width;

    cin >> height >> width;

    for(int i = 0; i < height; i++){
        for(int j = 0; j < width; j++){
            if(i % 2 == 0){
                if(j % 2 == 0){
                    cout << "*";
                }
                else{
                    cout << " ";
                }
            }
            else{
                if(j % 2 == 0){
                    cout << " ";
                }
                else{
                    cout << "*";
                }

            }
        }
        cout << endl;
    }

    return 0;
}

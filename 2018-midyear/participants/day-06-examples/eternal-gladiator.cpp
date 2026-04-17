#include <iostream>

using namespace std;

int main() {
    cout << "# Players: ";

    int n;
    cin >> n;
    string scoreRow;

    string winName;
    int winScore = 0;

    for (int i = 0; i < n; ++i) {
        cout << "Player " << i << ": ";
        cin >> scoreRow;

        string name = "", strA = "", strB = "", strC = "";

        int j = 0;
        while (scoreRow[j] != ':') {
            name += scoreRow[j];
            ++j;
        }
        ++j;

        while (scoreRow[j] != ':') {
            strA += scoreRow[j];
            ++j;
        }
        ++j;


        while (scoreRow[j] != ':') {
            strB += scoreRow[j];
            ++j;
        }
        ++j;

        while (j < scoreRow.length()) {
            strC += scoreRow[j];
            ++j;
        }


        int A = (int)strA[0] - '0';
        for (int i = 0; i < strA.length() - 1; ++i) {
            A *= 10;
            A += strA[i + 1] - '0';
        }

        int B = (int)strB[0] - '0';
        for (int i = 0; i < strB.length() - 1; ++i) {
            B *= 10;
            B += strB[i + 1] - '0';
        }

        int C = (int)strC[0] - '0';
        for (int i = 0; i < strC.length() - 1; ++i) {
            C *= 10;
            C += strC[i + 1] - '0';
        }

        int curScore = A * 6 + B * 4 + C * 2;

        if (curScore > winScore) {
            winScore = curScore;
            winName = name;
        }

    }

    cout << "Winner: " << winName << endl;
    cout << "Score: " << winScore << endl;
}

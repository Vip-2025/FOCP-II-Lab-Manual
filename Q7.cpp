#include <iostream>
using namespace std;
//Q7. A game compares three players' scores to find who is ahead. Implement a solution to accept three scores
//and identify the winner.
int main() {
    int s1, s2, s3;
    cout << "Enter the scores of three players: ";
    cin >> s1 >> s2 >> s3;

    if (s1 > s2 && s1 > s3) {
        cout << "Player 1 is highest scorer" << endl;
    }
    else if (s2 > s1 && s2 > s3) {
        cout << "Player 2 is highest scorer" << endl;
    }
    else if (s3 > s1 && s3 > s2) {
        cout << "Player 3 is highest scorer" << endl;
    }
    else if (s1 == s2 && s1 > s3) {
        cout << "Player 1 and Player 2 are highest scorers" << endl;
    }
    else if (s2 == s3 && s2 > s1) {
        cout << "Player 2 and Player 3 are highest scorers" << endl;
    }
    else if (s1 == s3 && s1 > s2) {
        cout << "Player 1 and Player 3 are highest scorers" << endl;
    }
    else {
        cout << "All players have equal scores" << endl;
    }

    return 0;
}
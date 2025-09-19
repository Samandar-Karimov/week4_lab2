#include <cstdlib>
#include <iostream>
#include <ctime>
#include <string>
using namespace std;

int main() {
    srand(time(0));

    int cardNumber = rand() % 52 + 1;

    int rank = (cardNumber - 1) % 13 + 1;

    int suit = (cardNumber - 1) / 13;

    string rankName;
    switch (rank) {
        case 1: rankName = "Ace"; break;
        case 2: rankName = "2"; break;
        case 3: rankName = "3"; break;
        case 4: rankName = "4"; break;
        case 5: rankName = "5"; break;
        case 6: rankName = "6"; break;
        case 7: rankName = "7"; break;
        case 8: rankName = "8"; break;
        case 9: rankName = "9"; break;
        case 10: rankName = "10"; break;
        case 11: rankName = "Jack"; break;
        case 12: rankName = "Queen"; break;
        case 13: rankName = "King"; break;
    }

    string suitName;
    switch (suit) {
        case 0: suitName = "Clubs"; break;
        case 1: suitName = "Diamonds"; break;
        case 2: suitName = "Hearts"; break;
        case 3: suitName = "Spades"; break;
    }

    cout << "You picked: " << rankName << " of " << suitName << endl;

    return 0;
}

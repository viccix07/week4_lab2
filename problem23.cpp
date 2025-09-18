include <iostream>

using namespace std;

int main() {
    srand(time(0));
    int card =rand()% 52+1;
    int rank = (card - 1) % 13 +1;
    int suit= (card - 1) / 13;
    char *rankName;
    char *suitName;
    switch (rank) {
        case 1: rankName = "Ace" ; break;
        case 2 : rankName = "Two" ; break;
        case 3 : rankName = "Three" ; break;
        case 4 : rankName = "Four" ; break;
        case 5 : rankName = "Five" ; break;
        case 6 : rankName = "Six" ; break;
        case 7 : rankName = "Seven" ; break;
        case 8 : rankName = "Eight" ; break;
        case 9 : rankName = "Nine" ; break;
        case 10: rankName = "Ten" ; break;
        case 11: rankName = "Jack" ; break;
        case 12: rankName = "Queen" ; break;
        case 13: rankName = "King" ; break;
        default: rankName = "None" ; break;
    }
    switch (suit) {
        case 0: suitName = "Clubs" ; break;
        case 1: suitName = "Diamonds" ; break;
        case 2: suitName = " Hearts" ; break;
        case 3: suitName = " Spades" ; break;
        default: suitName = "None" ; break;
    }
    cout << rankName << " " << suitName << endl;
    return 0;
}
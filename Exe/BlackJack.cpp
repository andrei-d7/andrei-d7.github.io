#include <iostream>
#include <cstring>
#include <cstdlib>
#include <ctime>
using namespace std;

int CardValue(int c) {
    if (c == 0) return 11;
    if (c >= 9) return 10;
    return c + 1;
}

int main() {
    
    int x = 1;
    while(x){
        
    cout << "========================" << endl;
    cout << "       BLACK JACK" << endl;
    cout << "========================" << endl;

    srand(time(0));
    string symbol[] = {"H", "D", "C", "S"};
    string card[]   = {"A", "2", "3", "4", "5", "6", "7", "8", "9", "10", "J", "Q", "K"};

    int yc = 0, dc = 0, ok = 1;

    cout << "Dealer's cards: ";
    for (int i = 0; i < 1; i++) {
        int s = rand() % 4;
        int c = rand() % 13;
        cout << card[c] << symbol[s] << " ";
        dc = dc + CardValue(c);
    }
    cout << "   [" << dc << "]" << endl;

    cout << "Your cards: ";
    for (int i = 0; i < 2; i++) {
        int s = rand() % 4;
        int c = rand() % 13;
        cout << card[c] << symbol[s] << " ";

        if (CardValue(c) == 11) {
            if (yc + 11 > 21) {
                yc += 1;
            } else {
                yc += 11;
            }
        } else {
            yc = yc + CardValue(c);
        }
    }
    cout << "    [" << yc << "]" << endl;

    if (yc == 21) {
        cout << endl << "====================" << endl;
        cout << "BLACKJACK! You WIN!" << endl;
        cout << "====================" << endl;
        ok = 0;
    }

    while (ok != 0 && yc < 21 && dc < 21) {
        cout << endl << "-----------------------------------" << endl;
        cout << "Would you like to [HIT] or [STAND]?" << endl;
        cout << "-----------------------------------" << endl;
        cout << "[HIT] Enter 1" << endl;
        cout << "[STAND] Enter 2" << endl << endl;
        cout << "Enter your choice: ";
        cin >> ok;
        cout << "-----------------------------------" << endl;

        if (ok == 1) {
            for (int i = 0; i < 1; i++) {
                int s = rand() % 4;
                int c = rand() % 13;
                cout << "You drew: " << card[c] << symbol[s] << " ";

                if (CardValue(c) == 11) {
                    if (yc + 11 > 21) {
                        yc += 1;
                    } else {
                        yc += 11;
                    }
                } else {
                    yc = yc + CardValue(c);
                }
                cout << "   [" << yc << "]" << endl;

                if (yc > 21) {
                    cout << endl << "================" << endl;
                    cout << "BUST! You LOSE!" << endl;
                    cout << "================" << endl;
                    ok = 0;
                }

                if (yc == 21) {
                    cout << endl << "========" << endl;
                    cout << "You WIN!" << endl;
                    cout << "========" << endl;
                    ok = 0;
                }
            }
        }

        if (ok == 2) {
            if (dc < 17)
           { while(dc < 17) {
                cout << "Dealer drews: ";
                for (int i = 0; i < 1; i++) {
                    int s = rand() % 4;
                    int c = rand() % 13;
                    cout << card[c] << symbol[s] << " ";
                    dc = dc + CardValue(c);
                }
                cout << "   [" << dc << "]" << endl;

                if (dc > 21) {
                    cout << endl << "======================" << endl;
                    cout << "DEALER BUSTS! You WIN!" << endl;
                    cout << "======================" << endl;
                    ok = 0;
                }

                if (dc == 21) {
                    cout << endl << "=========" << endl;
                    cout << "You LOSE!" << endl;
                    cout << "=========" << endl;
                    ok = 0;
                }

                if (dc > yc  && dc < 21) {
                    cout << endl << "=========" << endl;
                    cout << "You LOSE!" << endl;
                    cout << "=========" << endl;
                    ok = 0;
                    dc = 99;
                }

                if (yc == dc && yc <= 21 && dc <= 21) {
                    cout << endl << "=================" << endl;
                    cout << "It's a TIE! Push." << endl;
                    cout << "=================" << endl;
                    ok = 0;
                }
            }
         } else if (dc >= 17 && dc < yc) {
        while (dc < 21) {
                cout << "Dealer drews: ";
                for (int i = 0; i < 1; i++) {
                    int s = rand() % 4;
                    int c = rand() % 13;
                    cout << card[c] << symbol[s] << " ";
                    dc = dc + CardValue(c);
                }
                cout << "   [" << dc << "]" << endl;

                if (dc > 21) {
                    cout << endl << "======================" << endl;
                    cout << "DEALER BUSTS! You WIN!" << endl;
                    cout << "======================" << endl;
                    ok = 0;
                }

                if (dc == 21) {
                    cout << endl << "=========" << endl;
                    cout << "You LOSE!" << endl;
                    cout << "=========" << endl;
                    ok = 0;
                }

                if (dc > yc  && dc < 21) {
                    cout << endl << "=========" << endl;
                    cout << "You LOSE!" << endl;
                    cout << "=========" << endl;
                    ok = 0;
                    dc = 99;
                }

                if (yc == dc && yc <= 21 && dc <= 21) {
                    cout << endl << "=================" << endl;
                    cout << "It's a TIE! Push." << endl;
                    cout << "=================" << endl;
                    ok = 0;
                }
              }
            }
        }
    }
    cout << endl << "=========================================" << endl;
    cout << "[1] Play again?" << endl;
    cout << "[0] Exit" << endl;
    cout << "=========================================" << endl;
    cout << "Enter your choice: ";
    cin >> x;
    if (x != 1)
        if (x != 0)
            cout << endl << "Invalid choice! Please try again." << endl;
    
    cout << endl << "=========================================" << endl;
    cout << "Press Enter to continue..." << endl;
    cout << "=========================================" << endl;
    cin.ignore();
    cin.get();
    system("cls");
}
    return 0;
}
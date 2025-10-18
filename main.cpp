#include <iostream>
#include <utility>
#include <vector>
#include <stack>
#include <chrono>
#include <thread>
#include <random>
#include <unordered_map>

#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

void isRoyal(int value) {
    if (value == 1)
        cout << "A";
    else if (value == 11)
        cout << "J";
    else if (value == 12)
        cout << "Q";
    else if (value == 13)
        cout << "K";
    else
       cout << value;
}

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> distrib(1, 13);
    unordered_map<int, vector<string>> deck = {{1, {"♦️", "♥️", "♠️", "♣️"}},
                                               {2, {"♦️", "♥️", "♠️", "♣️"}},
                                               {3, {"♦️", "♥️", "♠️", "♣️"}},
                                               {4, {"♦️", "♥️", "♠️", "♣️"}},
                                               {5, {"♦️", "♥️", "♠️", "♣️"}},
                                               {6, {"♦️", "♥️", "♠️", "♣️"}},
                                               {7, {"♦️", "♥️", "♠️", "♣️"}},
                                               {8, {"♦️", "♥️", "♠️", "♣️"}},
                                               {9, {"♦️", "♥️", "♠️", "♣️"}},
                                               {10, {"♦️", "♥️", "♠️", "♣️"}},
                                               {11, {"♦️", "♥️", "♠️", "♣️"}},
                                               {12, {"♦️", "♥️", "♠️", "♣️"}},
                                               {13, {"♦️", "♥️", "♠️", "♣️"}}};

    int player_count;
    
    cout << "Enter the number of players: ";
    cin >> player_count;
    int player_index = 0;

    while(player_index++ < player_count){
        cout << "Player " << player_index << "'s cards:" << endl;
    for (int i = 0; i < 2; ++i)
    {
        int card_value = distrib(gen);
        vector<string> &suits = deck[card_value];
        uniform_int_distribution<> suit_distrib(0, suits.size() - 1);
        int suits_index = suit_distrib(gen);
        string suit = suits[suits_index];
        cout << "Card " << i + 1 << ": ";
        isRoyal(card_value);
        cout << suit << endl;
        suits.erase(suits.begin() + suits_index);
    }
}

    for (auto &card : deck)
    {
        string res = "";
        for (int i = 0; i < card.second.size(); ++i)
        {
            string suit = card.second[i];
            res += " " + suit;
        }
        {
            cout << "All cards left ";
            isRoyal(card.first);
            cout << " " << res << endl;
        }
    }

    return 0;
}
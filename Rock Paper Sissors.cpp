#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

class Game {
private:
    int me;
    int pc;

public:
    Game() {
        me = 0;
        pc = 0;
    }

    char pick() {
        int n = rand() % 3;
        if (n == 0) {
            return 'r';
        }
        else if (n == 1) {
            return 'p';
        }
        return 's';
    }

    string word(char c) {
        if (c == 'r') {
            return "Rock";
        }
        else if (c == 'p') {
            return "Paper";
        }
        return "Scissors";
    }

    void play(char mine) {
        char other = pick();
        cout << "You chose " << word(mine) << ". Computer chose " << word(other) << "." << endl;

        if (mine == other) {
            cout << "It's a tie!" << endl;
        }
        else if (mine == 'r' && other == 's') {
            me++;
            cout << "You win this round!" << endl;
        }
        else if (mine == 'p' && other == 'r') {
            me++;
            cout << "You win this round!" << endl;
        }
        else if (mine == 's' && other == 'p') {
            me++;
            cout << "You win this round!" << endl;
        }
        else {
            pc++;
            cout << "Computer wins this round!" << endl;
        }

        cout << "Score -> You: " << me << "    Computer: " << pc << endl;
    }

    void result() {
        cout << endl << "=== Final Result ===" << endl;
        cout << "You: " << me << " | Computer: " << pc << endl;
        if (me > pc) {
            cout << "You win overall!" << endl;
        }
        else if (pc > me) {
            cout << "Computer wins overall!" << endl;
        }
        else {
            cout << "It's a tie overall!" << endl;
        }
    }
};

int main() {
    srand(time(0));

    cout << "=== Rock, Paper, Scissors ===" << endl;
    cout << "How many rounds? ";

    int rounds;
    if (!(cin >> rounds)) {
        cout << "Invalid input. Program ended." << endl;
        return 0;
    }
    if (rounds <= 0) {
        cout << "Number of rounds must be more than 0." << endl;
        return 0;
    }

    Game game;

    for (int i = 1; i <= rounds; i++) {
        cout << endl << "Round " << i << endl;

        char mine;
        while (true) {
            cout << "Enter your choice (r/p/s): ";
            if (!(cin >> mine)) {
                cout << "Invalid input. Program ended." << endl;
                return 0;
            }
            if (mine == 'r' || mine == 'p' || mine == 's') {
                break;
            }
            cout << "Invalid choice." << endl;
        }

        game.play(mine);
    }

    game.result();
    return 0;
}
#include <iostream>
#include <map>
#include <string>
using namespace std;

map<string, int> votes;

void addVote() {
    string candidate;
    cout << "Enter candidate name: ";
    cin.ignore();
    getline(cin, candidate);
    votes[candidate]++;
    cout << "Vote added.\n";
}

void showResults() {
    if (votes.empty()) {
        cout << "No votes yet.\n";
        return;
    }
    for (auto& p : votes)
        cout << p.first << ": " << p.second << " vote(s)\n";
}

void findWinner() {
    if (votes.empty()) {
        cout << "No votes yet.\n";
        return;
    }
    string winner;
    int max = -1;
    for (auto& p : votes) {
        if (p.second > max) {
            max = p.second;
            winner = p.first;
        }
    }
    cout << "Winner: " << winner << " with " << max << " vote(s)\n";
}

int main() {
    int choice;
    do {
        cout << "\n1. Add Vote\n2. Show Results\n3. Find Winner\n0. Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) addVote();
        else if (choice == 2) showResults();
        else if (choice == 3) findWinner();
    } while (choice != 0);
    return 0;
}

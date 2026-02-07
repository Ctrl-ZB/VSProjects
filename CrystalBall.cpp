#include <iostream>
#include <string>
using namespace std;
int main() {
    srand(time(0));
    string greeting = "Dare to know your future?";
    string thequestion;
    cout << greeting << endl;
    cout << "Ask me a Yes or No question." << endl;
    cin >> thequestion;
    cout << "The reflection you see is not yourself, but who you will become." << endl;
    cout << "The answer to your question is " << endl;
    string future[4] = {"Yes", "No", "Maybe", "Try Again Later"};
    int randomIndex = rand() % 4;
    cout << future[randomIndex] << endl;
    return 0;
}

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    string items[] = {"Rock","Paper","Scissors"};
    srand(time(0));
    int user, bot=rand()%3;
    cout << "0=Rock, 1=Paper, 2=Scissors: ";
    cin >> user;
    cout << "Bot chose " << items[bot] << "\n";
    if(user==bot) cout << "Draw!";
    else if((user==0 && bot==2)||(user==1&&bot==0)||(user==2&&bot==1))
        cout << "You win!";
    else cout << "You lose!";
}

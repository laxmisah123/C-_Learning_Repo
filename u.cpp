#include<iostream>
using namespace std;

int main(){
    const int MinutesperPlayed{60};
    int TotalSecondsPlayed{100};
    int MinutesPlayed = TotalSecondsPlayed / MinutesperPlayed;
    int SecondsPlayed = TotalSecondsPlayed % MinutesperPlayed;
    cout << "Minutes Played: " << MinutesPlayed << endl;
    cout << "Seconds Played: " << SecondsPlayed << endl;
    return 0;
}
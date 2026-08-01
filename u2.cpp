#include<iostream>
using namespace std;

int main(){
    int score=1000;
    int TotalSecondsPLay=1000000;
    float PointsperSecond=(float)(score)/(TotalSecondsPLay);
    cout<<"Points Per Second: "<<PointsperSecond<<endl;
    return 0;
}
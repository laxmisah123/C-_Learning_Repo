#define _USE_MATH_DEFINES
#include<iostream>

using namespace std;

int main(){
    float Angle;
    cout<<"Enter angle in degrees:";
    cin>>Angle;
    Angle *=180 / M_PI;
    cout<<"Cos:"<<cosf(Angle)<<endl;
    cout<<"Sin:"<<sinf(Angle)<<endl;
    return 0;
}
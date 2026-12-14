#include <iostream>

using namespace std;

int main()
{
    int speed;
    cout<<"Enter the speed :";
    cin>>speed;
    switch (speed){
    case 100:
        cout<<"normal speed";
        break;
    case 101:
        cout<<"over speed ";
        break;
    case 187:
        cout<<"Engine Failure";
        break;}
    return 0;
}

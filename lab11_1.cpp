#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>
using namespace std;

int main(){
    srand(time(0));
    string grade[]={"A","B+","B","C+","C","D+","D","F","W"};
    cout << "Press Enter 3 times to reveal your future.\n";
    cin.ignore();
    cin.ignore();
    cin.ignore();
    cout << "You will get "<< grade[rand()%9] << " in this 261102.";
}
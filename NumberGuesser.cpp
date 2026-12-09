#include <iostream>
#include <limits>
#include <random>
#include <string>
using namespace std;
int main(){
    cout<<"==NUMBER GUESSING GAME==\n";
    cout<<"Rules:\n"<<"1. The computer will generate a random number between 1 and 100.\n"
        <<"2. You have to guess the number.\n"
        <<"3. The computer will give you hints whether your guess is too high or too low.\n"
        <<"4. Win by guessing the number before your chances run out.\n";
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(1,100);
    int target = dis(gen);

    string difficulty;
    int maxChances=0;

    while(maxChances==0){
        cout<<"\nChoose difficulty level(easy,medium,hard):";
        cin>>difficulty;
        if(difficulty=="easy"){
            maxChances=10;
        }else if(difficulty=="medium"){
            maxChances = 5;
        }else if (difficulty=="hard"){
            maxChances = 3;
        }else{
            cout<<"\nInvalid difficulty level. Please choose again.\n";
        }
    }
    int attempts=0;
    int guess=0;
    bool won=false;
    while(attempts<maxChances){
        cout<<"\nEnter your guess (1-100):";
        cin>>guess;
        attempts++;
        if(guess<1 || guess>100){
            cout<<"\nInvalid guess. Please enter a number between 1 and 100.\n";
            continue;
        }else if(guess<target){
            cout<<"\nThe number is higher than your guess.\n";
        }else if(guess>target){
            cout<<"\nThe number is lower than your guess.\n";
        }else{
            cout<<"\nYou have guessed the number correctly you win!\n";
            won = true;
        }
    }
    if(!won){
        cout<<"\nYou have used all your chances. The number was "<<target<<". Better luck next time!\n";
    }
    return 0;
}

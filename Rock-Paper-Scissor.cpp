#include <iostream>
#include <ctime>

char getUserChoice();
char getComputerChoice();
void showChoice(char choice);
void showWinner(char player, char computer);

int main(){
    char player;
    char computer;
    
    player = getUserChoice();
    std::cout << "Your choice: ";
    showChoice(player);

    computer = getComputerChoice();
    std::cout << "\nComputer choice: ";
    showChoice(computer);

    showWinner(player, computer);

    return 0;
}

char getUserChoice(){
    char choice;
    std::cout << "*************************\n";
    
    //putting inside do while cause the user might not put 1,2 or 3 first time
    do{
        std::cout << "'r' for Rock\n'p' for Paper\n's'  for Scissors\n";
        std::cout << "\nPlease select your hand: ";
        std::cin >> choice;   
    } while(choice != 'r' && choice != 'p' && choice != 's');
    
    return choice; 
}

char getComputerChoice(){
    
    srand(time(NULL));
    int num ((rand()%3)+1);

    if (num == 1){
        return 'r';
    }
    else if (num == 2){
        return 'p';
    }
    else{
        return 's';
    }
}

void showChoice(char choice){

    switch(choice){
        case 'r': std::cout << "Rock\n";
                break;
        case 'p': std::cout << "Paper\n";
                break;
        case 's': std::cout << "Scissors\n";
    }
}

void showWinner(char player, char computer){
    if (player == computer){
        std::cout << "Tie!";
    }
    else if (player == 'r' && computer == 's'){
        std::cout << "\nOutcome: Player Won!";
    }
    else if (player == 's' && computer == 'p'){
        std::cout << "\nOutcome: Player Won!";
    }
    else if (player == 'p' && computer == 'r'){
        std::cout << "\nOutcome: Player Won!";
    }
    else{
        std::cout << "\nOutcome: Computer Won!";
    }
}
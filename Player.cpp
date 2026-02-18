#include "Player.h"

Player::Player(int jerseyNumber, const std::string &name) {
    setJerseyNumber(jerseyNumber); // set the jersey number using the setter function - this will ensure that the jersey number is always in a valid state
    setName(name); // set the player's name using the setter function - this will ensure that the player's name is always in a valid state
}



const std::string& Player::getName() const{ // getter function to get the player's name - this is a public method that can be called from outside the class - we can add validation to ensure that the player's name is always in a valid state
    return name; // return the player's name
}

const int Player::getBorn() const{ // getter function to get the birth year - this is a public method that can be called from outside the class - we can add validation to ensure that the birth year is always in a valid state
    return born; // return the birth year
}   




void Player::setBorn(int year){ // setter function to set the birth year - this is a public method that can be called from outside the class - we can add validation to ensure that the birth year is always in a valid state
    if(year > 1800 && year < 2024){ // validate that the birth year is between 1800 and 2024
        born = year; // set the birth year
    }else{
        // This will make the application crash
        throw std::invalid_argument("born less than 1800 or greater than 2024, stupid");
    }
}

void Player::setName(const std::string &playerName){ // setter function to set the player's name - this is a public method that can be called from outside the class - we can add validation to ensure that the player's name is always in a valid state
    if(playerName.length() > 0){ // validate that the player's name is not empty
        name = playerName; // set the player's name
    }else{
        // This will make the application crash
        throw std::invalid_argument("name cannot be empty, stupid");
    }
}

const int Player::getJerseyNumber() const{ // getter function to get the jersey number - this is a public method that can be called from outside the class - we can add validation to ensure that the jersey number is always in a valid state
    return jerseyNumber; // return the jersey number
}
// ENCAPSULATION - data hiding - we can make the member variables private and provide public getter and setter functions to access and modify the member variables - this way we can control how the member variables are accessed and modified - we can also add validation to the setter functions to ensure that the member variables are always in a valid state
void Player::setJerseyNumber(int number){ // setter function to set the jersey number - this is a public method that can be called from outside the class - we can add validation to ensure that the jersey number is always in a valid state
    if(number > 0 && number < 100){ // validate that the jersey number is between 1 and 99
        jerseyNumber = number; // set the jersey number
    }else{
        // This will make the application crash
        throw std::invalid_argument("jerseyNumber less than 0 or greater that 100, stupid");
    }
}



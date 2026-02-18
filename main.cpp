#include <iostream> // headerfile
#include <iomanip> // Required for setprecision
#include <vector>
#include <fstream>
#include <stdexcept>
#include "Player.h" // include the header file for the Player class - this is where we define the Player class - this is where we declare the Player class - this is where we define the Player class - this is where we implement the Player class - this is where we implement the methods of the Player class - this is where we implement the constructor of the Player class - this is where we implement the destructor of the Player class - this is where we implement the getters and setters of the Player class - this is where we implement the validation of the Player class - this is where we implement the encapsulation of the Player class - this is where we implement the data hiding of the Player class - this is where we implement the inheritance of the Player class - this is where we implement the polymorphism of the Player class - this is where we implement the access specifiers of the Player class

// OOP - Object Oriented Programming - a programming paradigm that uses objects and classes to organize code 

// FIND nouns - player, team, game, coach, referee
// FIND verbs - create, delete, list, save, load
// nouns = classes
// verbs = functions INSIDE classes - methods


    

// THE SYNTAX OF A CLASS

// difference between class and object
//                       class = blueprint for creating objects - defines the properties and behaviors of the objects - can be thought of as a template for creating objects
//                       object = an instance of a class - has its own state and behavior 
//                

// 

// An object should always be in VALID STATE !!!
//                     getters,setters
//                     constructors




// typedef struct - close to a class - but all members are public - no methods - no encapsulation - no data hiding - no constructors - no destructors - no inheritance - no polymorphism - no access specifiers
// this is in C

// in C++ struct IS the same as class - the only difference is that members of a struct are public by default, while members of a class are private

// composite datatype - user defined

// OOP IMPORTANT = objects should always be in a valid state



void test(){

    // LISA
    Player p(21, "Foppa"); // creating a player object - this is called an instance of the class - we can create multiple instances of the class - each instance has its own state and behavior
    // here  is p in valid state? - yes, because we have a constructor that sets the mandatory fields - the jersey number and the name - we can also add validation to the constructor to ensure that the player is always in a valid state
    p.setBorn(1973); // accessing the player's birth year

    //p.born = -4500; 

    Player s(10,"Sven");
    s.setBorn(1970); // accessing the player's birth year

}


// 
Player createPlayer(){

    std::cout << "Creating a new player..." << std::endl;
    

    std::cout << "Enter a name:" ;
    
    std::string name;
    std::getline(std::cin >> std::ws, name);
    // can add space and then read the name - std::ws - consume any leading whitespace characters before reading the name

    std::cout << "Enter a jersey number:" ;
    int jerseyNumber;
    std::cin >> jerseyNumber;

    Player p(jerseyNumber, name); // Creating a new player "object""

    std::cout << "Enter a birth year:" ;
    int born;
    std::cin >> born;
    p.setBorn(born); // set the player's birth year using the setter function - this will ensure that the birth year is always in a valid state

    return p; // return a player struct
}


void listAllPlayers(const std::vector<Player> &players){ 
    std::cout << "Listing all players..." << std::endl;
    for(const Player &p : players){  // players[0] = "Foppa" p is a copy of the player in the vector - we can use references to avoid this - const std::vector<Player> &players - we can also use pointers - const std::vector<Player> *players
        std::cout << "Name: " << p.getName() << ", Jersey Number: " << p.getJerseyNumber() << ", Born: " << p.getBorn() << std::endl; // output the player's information
    }
}

void ForEach(const std::vector<Player> &players, void (*func)(const Player &)){ // function pointer - advanced
    for(const Player &p : players){ // for each player in the list of players - this is a range-based for loop - we can also use iterators - for(std::vector<Player>::iterator it = players.begin(); it != players.end(); ++it) - we can also use auto - for(auto it = players.begin(); it != players.end(); ++it)
        func(p); // call the function pointer with the player as an argument
    }
}


void printPlayerName(const Player &p){ // function to print a player's information
    std::cout << "Name: " << p.getName() << std::endl; // output the player's information
}

void printFoppa(const Player &p){ // function to print a player's information
    if(p.getJerseyNumber() == 21){ // if the player's jersey number is 10
        std::cout << "This is Foppa: " << p.getName() << std::endl; // output the player's information
    }
}   

void saveToFile(const std::vector<Player> &players) {
    std::ofstream outFile("players.txt"); // Creates or overwrites players.txt

    if (outFile.is_open()) {
        for (const Player &p : players) {
            // Writing data separated by spaces or newlines
            outFile << p.getName() << " " << p.getJerseyNumber() << " " << p.getBorn() << "\n";
        }
        outFile.close();
        std::cout << "Data saved successfully!\n";
    } else {
        std::cerr << "Unable to open file for writing.\n";
    }
}




void readFromFile(std::vector<Player> &players) {
    std::ifstream inFile("players.txt");

    if (inFile.is_open()) {
        players.clear(); 
        std::string name; 
        int jerseyNumber;
        int born;
        while (inFile >> name >> jerseyNumber >> born) { // Read data in the same format it was written
            Player p(jerseyNumber, name);
            p.setBorn(born);
            players.push_back(p);
        }
        inFile.close();
        std::cout << "Data loaded successfully!\n";
    } else {
        std::cout << "No save file found. Starting fresh.\n";
    }
}



int main(){

    // int x = 12;
    // std::cout << "The value of x is: " << x << std::endl; // output the value of x
    //  doAdd(x); // reference is an alias - lets us modify the original variable passed to the function - COPIED BY REFERENCE
    // std::cout << "The value of x is: " << x << std::endl; // output the value of x

    // this is KIND OF a python list [], List<Player>, ArrayList<>
    std::vector<Player> players; // "list" of players - kommer senare
    readFromFile(players); // load players from file if it exists



    // ForEach(players, printPlayerName); // call the ForEach function with the list of players and the function to print a player's information
    // ForEach(players, printFoppa); // call the ForEach function with the list

    // // lambda functions - anonymous functions - advanced
    // ForEach(players, [](const Player &p){ // lambda function to print a player's information
    //     std::cout << "Name: " << p.name << std::endl; // output the player's information
    // });

    // ForEach(players, [](const Player &p){ // lambda function to print a player's information
    //     if(p.jerseyNumber == 21){ // if the player's jersey number is 10
    //         std::cout << "This is Foppa: " << p.name << std::endl; // output the player's information
    //     }
    // });

    // for(Player p : players){ // for each player in the list of players - this is a range-based for loop - we can also use iterators - for(std::vector<Player>::iterator it = players.begin(); it != players.end(); ++it) - we can also use auto - for(auto it = players.begin(); it != players.end(); ++it)
    //     std::cout << "Name: " << p.name << std::endl; // output the player's information
    // }
    // for(Player p : players){ // for each player in the list of players - this is a range-based for loop - we can also use iterators - for(std::vector<Player>::iterator it = players.begin(); it != players.end(); ++it) - we can also use auto - for(auto it = players.begin(); it != players.end(); ++it)
    //     if(p.jerseyNumber == 21){ // if the player's jersey number is 10
    //          std::cout << "This is Foppa: " << p.name << std::endl; // output the player's information
    //     }
    // }



    // if( age == 15 || year == 2323)
    int selection;
    std::string name;
    while(true){
        std::cout << "1. Create a player " << std::endl;
        std::cout << "2. Delete a player " << std::endl;
        std::cout << "3. List all players " << std::endl;
        std::cout << "4. Exit" << std::endl;
        std::cout << "Enter action:";
        std::cin >> selection;
        if(selection == 1){
            Player p = createPlayer(); // create a player struct
            players.push_back(p); // add the player to the list of players
                // emplace_back() - construct the player in place - more efficient
        }else if(selection == 2){
            std::cout << "Delete a new player" << std::endl;
        }else if(selection == 3){ // players vector 1 000 000 players
            listAllPlayers(players);  // all function parameters are passed by value - a copy of the argument is made and passed to the function - in this case, a copy of the vector of players is made and passed to the function - this can be inefficient for large data structures - we can use references to avoid this
        }else if(selection == 4){
            saveToFile(players); // save players to file before exiting
            break;
        }
    }


}
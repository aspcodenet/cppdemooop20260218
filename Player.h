#ifndef __PLAYER_H__
#define __PLAYER_H__

#include <string>
#include <stdexcept>

class Player{ // CREATED BY STEFAN - this class is bad OOP - we should create classes so they are not possible to misuse
    int jerseyNumber; // mandatory
    std::string name; // mandatory
    int born; // is not mandatory
public:    
        //CONSTRUCTOR -  define "mandatory fields"!
    Player(int jerseyNumber, const std::string &name);


    const std::string& getName() const;
    const int getBorn() const;

    void setBorn(int year);
    void setName(const std::string &playerName);
    const int getJerseyNumber() const;
    void setJerseyNumber(int number);
};



#endif // __PLAYER_H__
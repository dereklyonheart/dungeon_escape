
#ifndef START_HPP
#define START_HPP

#include "Space.hpp"

class Start: public Space
{
private:

public:
    Start();
    ~Start();
    void enterSpace(Hero* &hero);
    void searchSpace(Hero* &hero);
    void leaveSpace(Hero* &hero);
};
#endif // START_HPP

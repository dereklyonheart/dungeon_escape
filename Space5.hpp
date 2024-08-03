
#ifndef SPACE5_HPP
#define SPACE5_HPP

#include "Space.hpp"

class Space5: public Space
{
private:

public:
    Space5();
    ~Space5();
    void enterSpace(Hero* &hero);
    void searchSpace(Hero* &hero);
    void leaveSpace(Hero* &hero);
};
#endif // SPACE5_HPP


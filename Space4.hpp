
#ifndef SPACE4_HPP
#define SPACE4_HPP

#include "Space.hpp"

class Space4: public Space
{
private:

public:
    Space4();
    ~Space4();
    void enterSpace(Hero* &hero);
    void searchSpace(Hero* &hero);
    void leaveSpace(Hero* &hero);
};
#endif // SPACE4_HPP


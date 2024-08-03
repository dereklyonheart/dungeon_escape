
#ifndef SPACE2_HPP
#define SPACE2_HPP

#include "Space.hpp"

class Space2: public Space
{
private:

public:
    Space2();
    ~Space2();
    void enterSpace(Hero* &hero);
    void searchSpace(Hero* &hero);
    void leaveSpace(Hero* &hero);

};
#endif // SPACE2_HPP


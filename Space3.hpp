
#ifndef SPACE3_HPP
#define SPACE3_HPP

#include "Space.hpp"

class Space3: public Space
{
private:

public:
    Space3();
    ~Space3();
    void enterSpace(Hero* &hero);
    void searchSpace(Hero* &hero);
    void leaveSpace(Hero* &hero);

};
#endif // START_HPP



#ifndef SPACE6_HPP
#define SPACE6_HPP

#include "Space.hpp"

class Space6: public Space
{
private:

public:
    Space6();
    ~Space6();
    void enterSpace(Hero* &hero);
    void searchSpace(Hero* &hero);
    void leaveSpace(Hero* &hero);

};
#endif // SPACE6_HPP


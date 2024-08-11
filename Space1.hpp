
#ifndef SPACE1_HPP
#define SPACE1_HPP

#include "Space.hpp"

class Space1: public Space
{
    private:
        int foundArmor;
        int foundSecretRoom;
        int firstVisit;

    public:
        Space1();
        ~Space1();
        void enterSpace(Hero* &hero);
        void searchSpace(Hero* &hero);
        void leaveSpace(Hero* &hero);

        //get
        int getFoundArmor() {
            return foundArmor;
        }
        int getFoundSecretRoom() {
            return foundSecretRoom;
        }

        int getFirstVisit() {
            return firstVisit;
        }

        //set
        void setFoundArmor(int fnd) {
            foundArmor = fnd;
        }
        void setFoundSecretRoom(int fnd) {
            foundSecretRoom = fnd;
        }
        void setFirstVisit(int fv) {
            firstVisit = fv;
        }

};
#endif // SPACE1_HPP


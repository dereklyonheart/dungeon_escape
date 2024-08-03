
#include "Space.hpp"
#include <cstdlib>


Space::~Space(){}

Space::Space() {
    this -> downLink = NULL;
    this -> upLink = NULL;
    this -> rightLink = NULL;
    this -> leftLink = NULL;
}

Space* Space::getDown() {
    return downLink;
}

Space* Space::getUp() {
    return upLink;
}

Space* Space::getLeft() {
    return leftLink;
}

Space* Space::getRight() {
    return rightLink;
}


void Space::setUp(Space* up) {
    upLink = up;
}

void Space::setDown(Space* down) {
    downLink = down;
}

void Space::setLeft(Space* left) {
    leftLink = left;
}

void Space::setRight(Space* right) {
    rightLink = right;
}

void Space::enterSpace(Hero* &hero){}
void Space::searchSpace(Hero* &hero){}
void Space::leaveSpace(Hero* &hero){}


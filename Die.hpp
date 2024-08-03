#ifndef DIE_HPP
#define DIE_HPP


#include <ctime>
#include <random>

class Die
{
  private:
	int N;

  public:
    Die();
    Die(int numSide);
    void setSide(int numSide);
    int getSide();
    int rollDie();
};

#endif // DIE_HPP


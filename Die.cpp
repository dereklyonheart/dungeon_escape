#include "Die.hpp"
#include <random>

Die::Die()
{
    setSide(6);
}

//Die constructor
Die::Die(int numSide)
{
    setSide(numSide);
}

//set number of sides
void Die::setSide(int numSide)
{
    N = numSide;
}

//retrieve N
int Die::getSide()
{
    return N;
}

//Die::rollDie, generates a random number between 0 and 0.9999.
//Each number is categorized in a bin of width 1/N, N being the
//number of sides of the die, and corresponds to a number on the die
int Die::rollDie()
{

	double DieOdds[N];
    double sumProb=0;
    double randResult = (double)rand()/((double)RAND_MAX +1);
    //cout << "die rand " << randResult << endl;



    for (int j = 1; j<=N; j++)
    {
        DieOdds[j-1] = 1/(double)N;
    }

    for(int k=1; k<=N; k++)
    {
        sumProb = sumProb + DieOdds[k-1];
        //cout << " die " << sumProb << endl;

        if(randResult < sumProb)
            return k;
        else{}
    }

}



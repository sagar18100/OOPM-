#include <iostream>
#include "bird.h"

void birdDoesSomething(Bird *bird)
{
    bird->eat();
    bird->fly();
    bird->eat();
    bird->eat();
    bird->fly();
    bird->eat();
}

int main() {
    Bird *bird = new Sparrow();
    birdDoesSomething(bird);
    delete bird;

    Bird *bird2 = new Eagle();
    birdDoesSomething(bird2);
    delete bird2;

    return 0;
}
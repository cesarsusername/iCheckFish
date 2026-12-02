#ifndef ANGLER_H
#define ANGLER_H

#include <string>
#include "CaughtFish.h"
#include "FishLog.h"

using namespace std;

class Angler{
    private:
    string name;
    int age;
    int licenseNum; 

    public:
    Angler(string name, int age, int licenseNum);

    void newFish(CaughttFish caughtFish);

    void displayFishHistory();
    
}
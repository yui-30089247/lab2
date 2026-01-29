#include <iostream>

using namespace std;

int main() {
    int numPeople, numSlicesPerPizza, numSlicesPerPerson;
    int numSlices, numPizza, leftover;
    
    // prompt user 
    cout << "How many people are attending the party? ";
    cin >> numPeople; // 10

    cout << "How many slices are in a pizza? ";
    cin >> numSlicesPerPizza; // 8

    cout << "How many slices will each person eat? ";
    cin >> numSlicesPerPerson; // 3

    // calculate the total number of slices needed
    numSlices = numPeople * numSlicesPerPerson; 

    // calculate the number of pizzas needed
    numPizza = numSlices / numSlicesPerPizza; 
    numPizza += (numSlices % numSlicesPerPizza) > 0 ? 1 : 0; 
    
    // calculate leftover pizza
    leftover = (numPizza * numSlicesPerPizza) - (numPeople * numSlicesPerPerson);

    cout << "----------------------------------------" << endl;
    cout << "You will need to order " << numPizza << " pizzas." << endl;
    cout << "There will be " << leftover << " leftover slices." << endl;
}

/*
OUTPUT: 
How many people are attending the party? 10
How many slices are in a pizza? 8
How many slices will each person eat? 3
----------------------------------------
You will need to order 4 pizzas.
There will be 2 leftover slices.
*/
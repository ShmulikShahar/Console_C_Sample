// Console_C_Sample.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "stubs.h"

int main()
{
    std::cout << "Hello World!\n";
    std::cout << "foo(3, 5) = " << foo(3, 5) << std::endl;

    //Test Queue
    //Circular Queue Sample
    init_queue();
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    print_queue();
    enqueue(60);
    print_queue();
    int popVal = 0;
	dequeue(&popVal);
	std::cout << "dequeue() = " << popVal << std::endl;
    print_queue();
    popVal = 0;
    dequeue(&popVal);
    std::cout << "dequeue() = " << popVal << std::endl;
    print_queue();
    popVal = 0;
    dequeue(&popVal);
    std::cout << "dequeue() = " << popVal << std::endl;
    print_queue();
    popVal = 0;
    dequeue(&popVal);
    std::cout << "dequeue() = " << popVal << std::endl;
    print_queue();
    popVal = 0;
    dequeue(&popVal);
    std::cout << "dequeue() = " << popVal << std::endl;
    print_queue();
    



    unsigned int in = 4;
    unsigned int out;

    if (biwize_shift(&in, &out, 2, LEFT)) {
        std::cout << "biwize_shift(4, 2, LEFT) = " << out << std::endl;
    }
    if (biwize_shift(&in, &out, 2, RIGHT)) {
        std::cout << "biwize_shift(4, 2, RIGHT) = " << out << std::endl;
    }

    if (biwize_turn_off_bit(&in, &out, 2)) {
        std::cout << "biwize_turn_off_bit(4, 2) = " << out << std::endl;
    }

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

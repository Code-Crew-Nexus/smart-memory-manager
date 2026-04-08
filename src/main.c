#include <stdio.h>
#include <stdlib.h>
#include "../include/fifo.h"
#include "../include/lru.h"
#include "../include/optimal.h"

// Entry point: menu-driven program for Smart Memory Manager (Browser Tabs analogy)
int main()
{
    int choice, n, frames;
    printf("Enter number of tabs in reference string: ");
    scanf("%d", &n);

    int pages[n]; // array to hold reference string (tab sequence)
    printf("Enter the tab reference string (numbers 0-7): ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &pages[i]);
    }

    printf("Enter number of tabs allowed in memory: ");
    scanf("%d", &frames);

    while (1)
    {
        // Menu for algorithm selection
        printf("\n--- Smart Memory Manager (Browser Tabs) ---\n");
        printf("1. FIFO (Tab Replacement)\n");
        printf("2. LRU (Tab Replacement)\n");
        printf("3. Optimal (Tab Replacement)\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: runFIFO(pages, n, frames); break;   // FIFO algorithm
            case 2: runLRU(pages, n, frames); break;    // LRU algorithm
            case 3: runOptimal(pages, n, frames); break; // Optimal algorithm
            case 4: exit(0); // exit program
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}

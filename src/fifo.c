#include <stdio.h>
#include "../include/utils.h"

// Implements FIFO (First-In-First-Out) tab replacement algorithm
void runFIFO(int pages[], int n, int frames)
{
    int memory[frames]; // array to store current tabs in memory
    for (int i = 0; i < frames; i++)
        memory[i] = -1;

    int pageFaults = 0, index = 0; // pageFaults counts evictions, index tracks replacement position

    for (int i = 0; i < n; i++)
    {
        int found = 0; // flag to check if tab already exists
        for (int j = 0; j < frames; j++)
        {
            if (memory[j] == pages[i])
            {
                found = 1; // tab already present
                break;
            }
        }

        if (!found)
        { // tab not found → eviction or opening
            if (memory[index] != -1)
            {
                printf("Replaced Tab: %s with %s (FIFO)\n", getTabName(memory[index]), getTabName(pages[i]));
            }
            else
            {
                printf("Opened Tab: %s\n", getTabName(pages[i]));
            }
            memory[index] = pages[i]; // replace oldest tab
            index = (index + 1) % frames; // move to next slot cyclically
            pageFaults++;
        }

        printFrames(memory, frames); // show current tabs in memory
    }

    displayMetrics(pageFaults, n); // show eviction count and efficiency
}

#include <stdio.h>
#include "../include/utils.h"

// Implements LRU (Least Recently Used) tab replacement algorithm
void runLRU(int pages[], int n, int frames)
{
    int memory[frames], recent[frames]; // memory holds tabs, recent tracks last usage index
    for (int i = 0; i < frames; i++)
    {
        memory[i] = -1;
        recent[i] = -1;
    }

    int pageFaults = 0;

    for (int i = 0; i < n; i++)
    {
        int found = 0; // check if tab already exists
        for (int j = 0; j < frames; j++)
        {
            if (memory[j] == pages[i])
            {
                found = 1;
                recent[j] = i; // update usage index
                break;
            }
        }

        if (!found)
        { // tab not found → eviction or opening
            int replaceIndex = 0;
            for (int j = 1; j < frames; j++)
            {
                if (recent[j] < recent[replaceIndex])
                {
                    replaceIndex = j; // find least recently used tab
                }
            }
            if (memory[replaceIndex] != -1)
            {
                printf("Replaced Tab: %s with %s (LRU)\n", getTabName(memory[replaceIndex]), getTabName(pages[i]));
            }
            else
            {
                printf("Opened Tab: %s\n", getTabName(pages[i]));
            }
            memory[replaceIndex] = pages[i];
            recent[replaceIndex] = i; // update usage index
            pageFaults++;
        }

        printFrames(memory, frames); // show current tabs in memory
    }

    displayMetrics(pageFaults, n); // show eviction count and efficiency
}

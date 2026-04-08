#include <stdio.h>
#include "../include/utils.h"

// Implements Optimal tab replacement algorithm (replace tab not needed for longest time)
void runOptimal(int pages[], int n, int frames)
{
    int memory[frames]; // array to store current tabs in memory
    for (int i = 0; i < frames; i++)
        memory[i] = -1;

    int pageFaults = 0;

    for (int i = 0; i < n; i++)
    {
        int found = 0; // check if tab already exists
        for (int j = 0; j < frames; j++)
        {
            if (memory[j] == pages[i])
            {
                found = 1;
                break;
            }
        }

        if (!found)
        { // tab not found → eviction or opening
            int replaceIndex = -1, farthest = i;
            for (int j = 0; j < frames; j++)
            {
                int k;
                for (k = i + 1; k < n; k++)
                {
                    if (memory[j] == pages[k])
                    {
                        if (k > farthest)
                        {
                            farthest = k; // tab used farthest in future
                            replaceIndex = j;
                        }
                        break;
                    }
                }
                if (k == n)
                { // tab not used again → best candidate
                    replaceIndex = j;
                    break;
                }
            }
            if (replaceIndex == -1)
                replaceIndex = 0;

            if (memory[replaceIndex] != -1)
            {
                printf("Replaced Tab: %s with %s (Optimal)\n", getTabName(memory[replaceIndex]), getTabName(pages[i]));
            }
            else
            {
                printf("Opened Tab: %s\n", getTabName(pages[i]));
            }
            memory[replaceIndex] = pages[i];
            pageFaults++;
        }

        printFrames(memory, frames); // show current tabs in memory
    }

    displayMetrics(pageFaults, n); // show eviction count and efficiency
}

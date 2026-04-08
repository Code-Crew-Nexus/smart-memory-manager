#include <stdio.h>
#include "../include/utils.h"

// Maps page number to a browser tab name
const char* getTabName(int page)
{
    switch(page)
    {
        case 0: return "Gmail";
        case 1: return "YouTube";
        case 2: return "StackOverflow";
        case 3: return "Twitter";
        case 4: return "LinkedIn";
        case 5: return "GeeksforGeeks";
        case 6: return "Reddit";
        case 7: return "WhatsApp Web";
        default: return "Unknown Tab";
    }
}

// Prints current state of memory frames (tabs in memory)
void printFrames(int frames[], int frameCount)
{
    printf("Current Tabs in Memory: ");
    for (int i = 0; i < frameCount; i++)
    {
        if (frames[i] == -1)
            printf("[ Empty ] ");
        else
            printf("[%s] ", getTabName(frames[i]));
    }
    printf("\n");
}

// Displays metrics: total tab evictions and retention efficiency
void displayMetrics(int pageFaults, int totalPages)
{
    printf("\nTotal Tab Evictions: %d\n", pageFaults);
    float efficiency = ((float)(totalPages - pageFaults) / totalPages) * 100;
    printf("Tab Retention Efficiency: %.2f%%\n", efficiency);
}

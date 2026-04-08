#ifndef UTILS_H
#define UTILS_H

// Map page number to tab name
const char* getTabName(int page);

// Function to print memory frames at each step
void printFrames(int frames[], int frameCount);

// Function to calculate and display metrics (tab evictions, efficiency)
void displayMetrics(int pageFaults, int totalPages);

#endif

#ifndef STORAGE_H
#define STORAGE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Storage structure
typedef struct {
    FILE *file;
} Storage;

// Function to initialize storage
void storage_init(Storage *storage, const char *file_name);

// Function to save state
void storage_save(Storage *storage, char *state, int len);

#endif // STORAGE_H
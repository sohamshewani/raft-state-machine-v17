#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "storage.h"

void storage_init(Storage *storage, const char *file_name) {
    storage->file = fopen(file_name, "w+" );
}

void storage_save(Storage *storage, char *state, int len) {
    fwrite(state, 1, len, storage->file);
}

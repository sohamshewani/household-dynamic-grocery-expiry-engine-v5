#include "barcode.h"

#include <stdbool.h>
#include <string.h>

bool hash_barcode(const char *barcode) {
    // Simple hash function for demonstration
    unsigned int hash = 0;
    for (size_t i = 0; i < strlen(barcode); i++) {
        hash = (hash << 5) | (hash >> 27) | (barcode[i] & 0x0F);
    }

    // Check if the barcode is already in the hash table
    int index = hash % BARCODE_HASH_TABLE_SIZE;
    // Dummy hash table for demonstration
    static int hash_table[BARCODE_HASH_TABLE_SIZE] = {0};

    if (hash_table[index] == 1) {
        return true;
    } else {
        hash_table[index] = 1;
        return false;
    }
}

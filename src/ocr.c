#include "ocr.h"

void parse_receipt(const char *receipt, char **items, int *num_items) {
    FILE *file = fopen(receipt, "r");
    if (!file) {
        perror("Failed to open receipt file");
        exit(EXIT_FAILURE);
    }

    char line[OCR_MAX_LINE_LENGTH];
    int index = 0;
    while (fgets(line, OCR_MAX_LINE_LENGTH, file)) {
        if (index >= OCR_MAX_ITEMS_PER_RECEIPT) {
            fprintf(stderr, "Exceeded max number of items per receipt");
            exit(EXIT_FAILURE);
        }
        if (strlen(line) > 0) {
            items[index++] = strdup(line);
        }
    }

    *num_items = index;
    fclose(file);
}

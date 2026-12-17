#include <stdio.h>
#include <string.h>
#include "ocr.h"

int main() {
    char *items[5] = {
        "Item1: Expires 2023-10-01\n",
        "Item2: Expires 2023-11-01\n",
        "Item3: Expires 2023-12-01\n",
        "Item4: Expires 2024-01-01\n",
        "Item5: Expires 2024-02-01\n"
    };

    char **parsed_items;
    int num_items = 0;

    parse_receipt("dummy_receipt.txt", &parsed_items, &num_items);

    for (int i = 0; i < num_items; i++) {
        printf("Parsed item: %s", parsed_items[i]);
        free(parsed_items[i]);
    }

    free(parsed_items);

    return 0;
}

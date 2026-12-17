#include <stdio.h>
#include <string.h>
#include "barcode.h"

int main() {
    char barcodes[5][20] = {
        "123456789012",
        "098765432109",
        "111111111111",
        "222222222222",
        "333333333333"
    };

    for (int i = 0; i < 5; i++) {
        if (hash_barcode(barcodes[i])) {
            printf("Barcode already tracked: %s\n", barcodes[i]);
        } else {
            printf("Barcode not tracked: %s\n", barcodes[i]);
        }
    }

    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include "main.h"

int main() {
    char *receipt_path = "test_receipt.txt";

    parse_receipt(receipt_path, NULL, NULL);

    return 0;
}

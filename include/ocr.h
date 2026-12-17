#ifndef OCR_H
#define OCR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "config.h"

void parse_receipt(const char *receipt, char **items, int *num_items);

#endif // OCR_H
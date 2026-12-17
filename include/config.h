#ifndef CONFIG_H
#define CONFIG_H

// Configuration settings for the OCR engine
#define OCR_MAX_LINE_LENGTH 1024
#define OCR_MAX_ITEMS_PER_RECEIPT 50

// Configuration settings for the barcode hashing
#define BARCODE_HASH_TABLE_SIZE 1024

// Configuration settings for the SQLite database
#define DATABASE_NAME "grocery.db"
#define TABLE_NAME "forecast"

#endif // CONFIG_H
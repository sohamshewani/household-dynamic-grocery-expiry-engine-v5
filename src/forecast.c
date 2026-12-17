#include "forecast.h"

#include <stdio.h>
#include <stdlib.h>
#include <sqlite3.h>
#include <string.h>

void populate_forecast_table(const char *db_path) {
    sqlite3 *db;
    int rc = sqlite3_open(db_path, &db);
    if (rc) {
        fprintf(stderr, "Can't open database: %s\n", sqlite3_errmsg(db));
        sqlite3_close(db);
        exit(EXIT_FAILURE);
    }

    char *sql = "CREATE TABLE IF NOT EXISTS forecast (
        id INTEGER PRIMARY KEY,
        item TEXT NOT NULL,
        expiration_date TEXT NOT NULL,
        predicted_stock INTEGER NOT NULL
    );";
    rc = sqlite3_exec(db, sql, NULL, 0, &sql);
    if (rc != SQLITE_OK) {
        fprintf(stderr, "SQL error: %s\n", sqlite3_errmsg(db));
        sqlite3_close(db);
        exit(EXIT_FAILURE);
    }

    sqlite3_close(db);
}

void predict_future_stock(void) {
    // Dummy prediction logic for demonstration
    populate_forecast_table(DATABASE_NAME);
}

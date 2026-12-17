#ifndef FORECAST_H
#define FORECAST_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sqlite3.h>
#include "config.h"

void populate_forecast_table(const char *db_path);
void predict_future_stock(void);

#endif // FORECAST_H
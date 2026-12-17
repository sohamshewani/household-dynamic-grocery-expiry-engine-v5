#include <stdio.h>
#include "forecast.h"

int main() {
    populate_forecast_table("forecast_test.db");

    predict_future_stock();

    return 0;
}

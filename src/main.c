#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "config.h"
#include "ocr.h"
#include "barcode.h"
#include "forecast.h"

int main(int argc, char *argv[]) {
    // Initialization code
    config_t config = config_load();

    // OCR module test
    char *ocr_result = ocr_scan_image("example_image.jpg");
    if (ocr_result != NULL) {
        printf("OCR Result: %s\n", ocr_result);
        free(ocr_result);
    }

    // Barcode module test
    char *barcode_result = barcode_decode("example_barcode.png");
    if (barcode_result != NULL) {
        printf("Barcode Result: %s\n", barcode_result);
        free(barcode_result);
    }

    // Forecast module test
    forecast_t forecast = forecast_predict(config);
    if (forecast != NULL) {
        printf("Forecast Result: %s\n", forecast);
        free(forecast);
    }

    // Cleanup code
    config_free(&config);

    return 0;
}

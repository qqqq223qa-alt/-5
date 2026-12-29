#include <cstdio>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_system.h"
#include "esp_log.h"
#include "huss_memory.hpp"

static const char* TAG = "SALFETKA5";

extern "C" void app_main(void)
{
    ESP_LOGI(TAG, "================================");
    ESP_LOGI(TAG, "       Салфетка 5 OS");
    ESP_LOGI(TAG, "       By HALFnoobz");
    ESP_LOGI(TAG, "================================");
    ESP_LOGI(TAG, "HUSS AI system core: starting");
    ESP_LOGI(TAG, "Chip: %s", CONFIG_IDF_TARGET);

    HussMemory memory;
    ESP_LOGI(TAG, "Memory module initialized (storage backend pending SD mount)");

    while (true) {
        ESP_LOGI(TAG, "SALFETKA 5 OS v0.1 - kernel heartbeat");
        vTaskDelay(pdMS_TO_TICKS(5000));
    }
}

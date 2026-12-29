
#include <Arduino.h>

// ========================================
// TASK A: LOW PRIORITY TASK
// ========================================

void TaskA(void *parameter)
{
    int counter = 0;

    while (1)
    {
        counter++;

        Serial.print("TASK A: LOW PRIORITY - ");
        Serial.println(counter);

        // Block Task A for 500 milliseconds
        vTaskDelay(pdMS_TO_TICKS(500));
    }
}

// ========================================
// TASK B: HIGH PRIORITY TASK
// ========================================

void TaskB(void *parameter)
{
    int counter = 0;

    while (1)
    {
        counter++;

        Serial.print("TASK B: HIGH PRIORITY - ");
        Serial.println(counter);

        // Block Task B for 2000 milliseconds
        vTaskDelay(pdMS_TO_TICKS(2000));
    }
}

// ========================================
// SETUP
// ========================================

void setup()
{
    Serial.begin(115200);

    delay(1000);

    Serial.println();
    Serial.println("================================");
    Serial.println(" ESP32 FREERTOS EXPERIMENT");
    Serial.println(" PREEMPTIVE SCHEDULING");
    Serial.println("================================");

    // Create LOW PRIORITY Task A
    xTaskCreatePinnedToCore(
        TaskA,
        "LowPriority",
        4096,
        NULL,
        1,
        NULL,
        1
    );

    // Create HIGH PRIORITY Task B
    xTaskCreatePinnedToCore(
        TaskB,
        "HighPriority",
        4096,
        NULL,
        3,
        NULL,
        1
    );
}

// ========================================
// LOOP
// ========================================

void loop()
{
    // FreeRTOS handles our tasks.
}

# Салфетка 5 OS — HUSS AI

Первая сборочная основа для Waveshare ESP32-S3-Touch-LCD-2-C.

## Что уже есть в v0.1
- ESP-IDF project structure for ESP32-S3.
- Startup log with the requested product name.
- HUSS MEMORY data model (RAM-only placeholder).
- GitHub Actions workflow for remote firmware builds.

## Что пока НЕ реализовано
- LCD/touch drivers and graphical desktop.
- microSD mount and persistent memory files.
- Wi-Fi/cloud provider.
- Offline language model and inference runtime.
- Camera, audio, games and other apps.

Не прошивайте эту версию как готовую ОС: это сборочная основа и проверка toolchain.
Пока не подтверждены драйверы дисплея, microSD и конкретная аппаратная ревизия,
на экране может не появиться интерфейс.

## Build
GitHub Actions runs `idf.py build` using ESP-IDF v5.5.7 for `esp32s3`.

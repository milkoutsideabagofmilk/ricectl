# Architecture / Архитектура

## English

`ricectl` is designed as a modular C application.

### Source files

| File | Responsibility |
|---|---|
| `main.c` | Application entry point |
| `cli.c` | Command-line argument handling |
| `engine.c` | Theme management operations |
| `common.c` | Shared utilities |

### Headers

The `include/` directory contains public interfaces for application modules.

### Build system

The project uses GNU Make and a C17 compiler.

---

## Русский

`ricectl` проектируется как модульное приложение на языке C.

### Исходные файлы

| Файл | Назначение |
|---|---|
| `main.c` | Точка входа приложения |
| `cli.c` | Обработка аргументов командной строки |
| `engine.c` | Операции управления темами |
| `common.c` | Общие вспомогательные функции |

### Заголовочные файлы

Каталог `include/` содержит интерфейсы модулей приложения.

### Система сборки

Проект использует GNU Make и компилятор с поддержкой C17.

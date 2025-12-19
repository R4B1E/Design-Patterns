#ifndef MACROLOGGER_H
#define MACROLOGGER_H

#include <stdio.h>
#include <time.h>
#include <string.h>

#define NO_LOG        0
#define ERROR_LEVEL   1
#define INFO_LEVEL    2
#define DEBUG_LEVEL   3

#ifndef LOG_LEVEL
#define LOG_LEVEL DEBUG_LEVEL
#endif

static inline const char *timenow(void) {
    static char buffer[64];
    time_t raw;
    struct tm tm;

    time(&raw);
    localtime_r(&raw, &tm);
    strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", &tm);

    return buffer;
}

#define _FILE (strrchr(__FILE__, '/') ? strrchr(__FILE__, '/') + 1 : __FILE__)

#define LOG_FMT "%s | %-7s | %-15s | %s:%d | "
#define LOG_ARGS(tag) timenow(), tag, _FILE, __func__, __LINE__

#define PRINTFUNCTION(fmt, ...) fprintf(stderr, fmt, ##__VA_ARGS__)
#define NEWLINE "\n"

#define ERROR_TAG "ERROR"
#define INFO_TAG  "INFO"
#define DEBUG_TAG "DEBUG"

#if LOG_LEVEL >= DEBUG_LEVEL
#define LOG_DEBUG(msg, ...) \
    PRINTFUNCTION(LOG_FMT msg NEWLINE, LOG_ARGS(DEBUG_TAG), ##__VA_ARGS__)
#else
#define LOG_DEBUG(...)
#endif

#if LOG_LEVEL >= INFO_LEVEL
#define LOG_INFO(msg, ...) \
    PRINTFUNCTION(LOG_FMT msg NEWLINE, LOG_ARGS(INFO_TAG), ##__VA_ARGS__)
#else
#define LOG_INFO(...)
#endif

#if LOG_LEVEL >= ERROR_LEVEL
#define LOG_ERROR(msg, ...) \
    PRINTFUNCTION(LOG_FMT msg NEWLINE, LOG_ARGS(ERROR_TAG), ##__VA_ARGS__)
#else
#define LOG_ERROR(...)
#endif

#define LOG_IF_ERROR(cond, msg, ...) \
    do { \
        if (cond) \
            PRINTFUNCTION(LOG_FMT msg NEWLINE, LOG_ARGS(ERROR_TAG), ##__VA_ARGS__); \
    } while (0)

#endif

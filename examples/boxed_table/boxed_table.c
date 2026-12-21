/*
 * A bordered table with ANSI colors
 *   Run it as ./build/boxed_table
 */
#include <stdio.h>
#include "../../table.h"

#define CYAN  "\x1b[1;36m"
#define GREEN "\x1b[0;32m"
#define RED   "\x1b[0;31m"
#define RESET "\x1b[0m"

int main(void)
{
    table_t *t = table_new(2);
    if (!t) return 1;

    TABLE_ADD_ROW(t, CYAN "Project" RESET, CYAN "Status" RESET);
    TABLE_ADD_ROW(t, "led_blink", GREEN "Success" RESET);
    TABLE_ADD_ROW(t, "pwm_led", RED "Failed" RESET);

    // Text built at runtime: format it first, the table copies it
    char count[32];
    snprintf(count, sizeof count, GREEN "%d built" RESET, 57);
    TABLE_ADD_ROW(t, "total", count);

    table_print_boxed(t, stdout);
    table_free(t);
    return 0;
}

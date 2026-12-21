/*
 * A table with custom separators and a right-aligned column
 *   Run it as ./build/basic_table
 */
#include <stdio.h>
#include "../../table.h"

int main(void)
{
    table_t *t = table_new(3);
    if (!t) return 1;

    table_set_separators(t, "|", "-");      // NULL, NULL = no separators
    table_set_align(t, 1, TABLE_RIGHT);

    TABLE_ADD_ROW(t, "Name", "Age", "City");  // first row is the header
    TABLE_ADD_ROW(t, "Alice", "30", "Zürich");
    TABLE_ADD_ROW(t, "Bob", "7", NULL);       // NULL = empty cell

    table_print(t, stdout);

    // DO NOT forget this
    table_free(t);
    return 0;
}

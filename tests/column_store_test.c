#include "column_store.h"
#include <assert.h>

int main() {
    ColumnManager* manager = column_manager_create("test_table");
    assert(manager != NULL);
    column_manager_add_column(manager, "id");
    column_manager_add_column(manager, "name");
    column_manager_add_column(manager, "age");
    column_manager_remove_column(manager, "name");
    column_manager_destroy(manager);
    return 0;
}


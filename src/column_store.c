#include "column_store.h"
#include <assert.h>

// Internal representation of ColumnManager
struct ColumnManager {
    char table_name[MAX_COL_NAME];
    char* columns[MAX_COL_NAME];
    int column_count;
};

ColumnManager* column_manager_create(char* table_name) {
    ColumnManager* manager = (ColumnManager*)malloc(sizeof(ColumnManager));
    strcpy(manager->table_name, table_name);
    manager->column_count = 0;
    return manager;
}

void column_manager_destroy(ColumnManager* manager) {
    if (manager) {
        for (int i = 0; i < manager->column_count; ++i) {
            free((char*)manager->columns[i]);
        }
        free(manager);
    }
}

void column_manager_add_column(ColumnManager* manager, char* col_name) {
    assert(manager != NULL);
    assert(col_name != NULL);
    if (manager->column_count >= MAX_COL_NAME) {
        fprintf(stderr, "Error: Column limit reached.");
        return;
    }
    manager->columns[manager->column_count++] = strdup(col_name);
}

void column_manager_remove_column(ColumnManager* manager, char* col_name) {
    assert(manager != NULL);
    assert(col_name != NULL);
    for (int i = 0; i < manager->column_count; ++i) {
        if (strcmp(manager->columns[i], col_name) == 0) {
            free((char*)manager->columns[i]);
            memmove(&manager->columns[i], &manager->columns[i + 1], (manager->column_count - i - 1) * sizeof(char*));
            --manager->column_count;
            return;
        }
    }
    fprintf(stderr, "Error: Column not found.");
}


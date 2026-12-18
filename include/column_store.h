#ifndef COLUMN_STORE_H
#define COLUMN_STORE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_COL_NAME 100
#define MAX_DICT_SIZE 1000000

// Column Manager
struct ColumnManager;
typedef struct ColumnManager ColumnManager;
ColumnManager* column_manager_create(char* table_name);
void column_manager_destroy(ColumnManager* manager);
void column_manager_add_column(ColumnManager* manager, char* col_name);
void column_manager_remove_column(ColumnManager* manager, char* col_name);

// Vector Processor
struct VectorProcessor;
typedef struct VectorProcessor VectorProcessor;
VectorProcessor* vector_processor_create(ColumnManager* manager);
void vector_processor_destroy(VectorProcessor* processor);
void vector_processor_process(VectorProcessor* processor, char* query);

// Compression Utility
struct CompressionUtility;
typedef struct CompressionUtility CompressionUtility;
CompressionUtility* compression_utility_create(ColumnManager* manager);
void compression_utility_destroy(CompressionUtility* utility);
void compression_utility_compress(CompressionUtility* utility, char* col_name);

#endif // COLUMN_STORE_H


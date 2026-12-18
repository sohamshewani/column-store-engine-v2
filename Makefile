all: column_store

install:
	make install

uninstall:
	make uninstall

column_store: 
	gcc -o column_store src/column_store.c src/column_manager.c src/vector_processor.c src/compression_util.c -Iinclude/

test_unit:
	gcc -o column_store_test src/column_store_test.c -Iinclude/
	./column_store_test

test_integration:
	gcc -o column_store_test src/column_store_test.c -Iinclude/
	./column_store_test

install:
	cp column_store /usr/local/bin/

clean:
	rm -f column_store column_store_test
	make -C tests clean

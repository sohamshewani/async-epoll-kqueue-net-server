all: build

build: src/core.o src/event_loop.o src/connection_pool.o src/network_server.o src/thread_pool.o src/main.o
	gcc -o async-epoll-kqueue-net-server src/main.o src/core.o src/event_loop.o src/connection_pool.o src/network_server.o src/thread_pool.o -lpthread -lrt -lutil

test: tests/test_runner
	./tests/test_runner

src/core.o: include/core.h src/core.c
	gcc -c src/core.c -o src/core.o

src/event_loop.o: include/core.h src/event_loop.c
	gcc -c src/event_loop.c -o src/event_loop.o

src/connection_pool.o: include/core.h src/connection_pool.c
	gcc -c src/connection_pool.c -o src/connection_pool.o

src/network_server.o: include/core.h src/network_server.c
	gcc -c src/network_server.c -o src/network_server.o

src/thread_pool.o: include/core.h src/thread_pool.c
	gcc -c src/thread_pool.c -o src/thread_pool.o

src/main.o: include/core.h src/main.c
	gcc -c src/main.c -o src/main.o

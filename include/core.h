#ifndef CORE_H
#define CORE_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#include <sys/epoll.h>
#include <fcntl.h>
#include <errno.h>

#include "event_loop.h"
#include "connection_pool.h"
#include "network_server.h"
#include "thread_pool.h"

#define MAX_EVENTS 100

struct Core {
    EventLoop *event_loop;
    ConnectionPool *connection_pool;
    NetworkServer *network_server;
    ThreadPool *thread_pool;
};

struct Core *core_create(EventLoop *event_loop, ConnectionPool *connection_pool, NetworkServer *network_server, ThreadPool *thread_pool);
void core_destroy(struct Core *core);

#endif // CORE_H

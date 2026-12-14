#include "core.h"
#include "event_loop.h"
#include "connection_pool.h"
#include "network_server.h"
#include "thread_pool.h"

struct Core *core_create(EventLoop *event_loop, ConnectionPool *connection_pool, NetworkServer *network_server, ThreadPool *thread_pool) {
    struct Core *core = (struct Core *)malloc(sizeof(struct Core));
    if (!core) {
        perror("Failed to allocate core memory");
        return NULL;
    }
    core->event_loop = event_loop;
    core->connection_pool = connection_pool;
    core->network_server = network_server;
    core->thread_pool = thread_pool;
    return core;
}

void core_destroy(struct Core *core) {
    if (!core) {
        return;
    }
    event_loop_destroy(core->event_loop);
    connection_pool_destroy(core->connection_pool);
    network_server_destroy(core->network_server);
    thread_pool_destroy(core->thread_pool);
    free(core);
}

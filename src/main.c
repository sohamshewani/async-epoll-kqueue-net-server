#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "core.h"

int main(int argc, char *argv[]) {
	// Initialize the server
	initialize_server(argc, argv);
	
	// Start the event loop
	start_event_loop();
	
	// Cleanup
	cleanup_server();
	
	return 0;
}
#ifndef NETWORK_H
#define NETWORK_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>

// Network structure
typedef struct {
    int sockfd;
    struct sockaddr_in server_addr;
} Network;

// Function to initialize network
void network_init(Network *network, const char *ip, int port);

// Function to send message
int network_send(Network *network, char *msg, int len);

// Function to receive message
int network_recv(Network *network, char *msg, int len);

#endif // NETWORK_H
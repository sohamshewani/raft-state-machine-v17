#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "network.h"

void network_init(Network *network, const char *ip, int port) {
    memset(network, 0, sizeof(Network));
    network->server_addr.sin_family = AF_INET;
    network->server_addr.sin_port = htons(port);
    inet_pton(AF_INET, ip, &network->server_addr.sin_addr);
}

int network_send(Network *network, char *msg, int len) {
    return send(network->sockfd, msg, len, 0);
}

int network_recv(Network *network, char *msg, int len) {
    return recv(network->sockfd, msg, len, 0);
}

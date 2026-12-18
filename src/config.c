#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "config.h"

void config_init(Config *config) {
    config->ip = "127.0.0.1";
    config->port = 12345;
    config->raft_election_timeout_min = 100;
    config->raft_election_timeout_max = 200;
    config->raft_heartbeat_interval = 50;
    config->is_leader = false;
    config->is_candidate = false;
    config->term = 0;
}

void config_set(Config *config, const char *key, int value) {
    if (strcmp(key, "ip") == 0) {
        strncpy(config->ip, (char *)value, 15);
    } else if (strcmp(key, "port") == 0) {
        config->port = value;
    } else if (strcmp(key, "raft_election_timeout_min") == 0) {
        config->raft_election_timeout_min = value;
    } else if (strcmp(key, "raft_election_timeout_max") == 0) {
        config->raft_election_timeout_max = value;
    } else if (strcmp(key, "raft_heartbeat_interval") == 0) {
        config->raft_heartbeat_interval = value;
    }
}

int config_get(Config *config, const char *key) {
    if (strcmp(key, "ip") == 0) {
        return strlen(config->ip);
    } else if (strcmp(key, "port") == 0) {
        return config->port;
    } else if (strcmp(key, "raft_election_timeout_min") == 0) {
        return config->raft_election_timeout_min;
    } else if (strcmp(key, "raft_election_timeout_max") == 0) {
        return config->raft_election_timeout_max;
    } else if (strcmp(key, "raft_heartbeat_interval") == 0) {
        return config->raft_heartbeat_interval;
    }
    return -1;
}

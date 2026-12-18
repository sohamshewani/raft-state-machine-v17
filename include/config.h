#ifndef CONFIG_H
#define CONFIG_H

#include <stdbool.h>

// Configuration structure
typedef struct {
    const char *ip;
    int port;
    int raft_election_timeout_min;
    int raft_election_timeout_max;
    int raft_heartbeat_interval;
    bool is_leader;
    bool is_candidate;
    int term;
} Config;

// Function to initialize configuration
void config_init(Config *config);

// Function to set configuration values
void config_set(Config *config, const char *key, int value);

// Function to get configuration values
int config_get(Config *config, const char *key);

#endif // CONFIG_H
#ifndef RAFT_H
#define RAFT_H

#include <stdbool.h>
#include <stdlib.h>

// Raft state
typedef enum {
    FOLLOWER,
    CANDIDATE,
    LEADER
} RaftState;

// Raft structure
typedef struct {
    int term;
    RaftState state;
    int vote_from;
} Raft;

// Function to initialize raft
void raft_init(Raft *raft);

// Function to handle raft state transitions
void raft_state_transition(Raft *raft);

// Function to handle election
void raft_election(Raft *raft);

#endif // RAFT_H
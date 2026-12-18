#ifndef STATE_MACHINE_H
#define STATE_MACHINE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// State machine structure
typedef struct {
    int state;
} StateMachine;

// Function to initialize state machine
void state_machine_init(StateMachine *sm);

// Function to apply log entries
void state_machine_apply(StateMachine *sm, char *entry, int len);

#endif // STATE_MACHINE_H
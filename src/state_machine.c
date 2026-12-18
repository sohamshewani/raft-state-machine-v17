#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "state_machine.h"

void state_machine_init(StateMachine *sm) {
    sm->state = 0;
}

void state_machine_apply(StateMachine *sm, char *entry, int len) {
    // Apply log entries
}

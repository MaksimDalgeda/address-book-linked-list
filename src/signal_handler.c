#include <signal.h>
#include <stdio.h>

#include "signal_handler.h"
#include "config.h"

volatile sig_atomic_t stop = 0;

void sigint_handler(int signal){
    if (signal == SIGINT || signal == SIGTERM || signal == SIGQUIT){
        printf("\nSTOP PROGRAM\n");
        stop = 1;
    }
}

void set_signal_action(void){

    struct sigaction sa;

    sa.sa_handler = sigint_handler;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags = 0;

    sigaction(SIGINT, &sa, NULL);
}
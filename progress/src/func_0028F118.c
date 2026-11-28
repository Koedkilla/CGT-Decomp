typedef void (*eh_handler_t)(void) __attribute__((noreturn));

extern eh_handler_t D_00556AC8[]; /* __terminate_func */

/* set_terminate */
eh_handler_t func_0028F118(eh_handler_t f)
{
    eh_handler_t old = D_00556AC8[0];

    D_00556AC8[0] = f;
    return old;
}

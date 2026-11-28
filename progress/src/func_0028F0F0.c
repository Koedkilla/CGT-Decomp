typedef void (*eh_handler_t)(void) __attribute__((noreturn));

extern eh_handler_t D_00556AC8[]; /* __terminate_func */
extern eh_handler_t D_005570C0[]; /* __unexpected_func */

s32 func_004CA198(void);

void func_0028F0F0(void) __attribute__((noreturn));
void func_0028F0F0(void)
{
    D_00556AC8[0]();
}

eh_handler_t func_0028F128(eh_handler_t f)
{
    eh_handler_t old = D_005570C0[0];

    D_005570C0[0] = f;
    return old;
}

void func_0028F138(void)
{
    D_005570C0[0]();
}

void func_0028F1D0(void)
{
    if (func_004CA198() == 0)
        func_0028F0F0();
}

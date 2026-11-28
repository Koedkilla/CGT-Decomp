typedef struct CmdHandler {
    void *func;
    void *data;
    void *gp;
    s32 unkC;
} CmdHandler;

/* statics of this library file: no names in the map, they resolve by address */
extern CmdHandler *D_0033C258;   /* user command handler table */
extern u32 D_0033C25C;           /* number of entries in it */

void func_0019C8DC(void *, s32, u32); /* memset */
s32 func_001AEBE8(void);              /* DI: nonzero if interrupts were on */
void func_001AEC38(void);             /* EI */

CmdHandler *ovl_netgui_a_func_001B0BE0(CmdHandler *tbl, u32 n) {
    s32 di = func_001AEBE8();
    CmdHandler *old = D_0033C258;

    D_0033C258 = tbl;
    D_0033C25C = n;
    func_0019C8DC(tbl, 0, n * sizeof(CmdHandler));
    if (di) {
        func_001AEC38();
    }
    return old;
}

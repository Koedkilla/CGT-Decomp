typedef struct {
    void *func;
    void *arg;
    void *gp;
} Handler;

typedef struct {
    s32 unk0;
    void *unk4;
    s32 unk8;
    Handler *tabA;  /* 0x0C */
    s32 countA;     /* 0x10 */
    Handler *tabB;  /* 0x14 */
    s32 countB;     /* 0x18 */
} HandlerTables;

extern HandlerTables D_F7F758;

Handler *ovl_netgui_a_func_001A84C0(Handler *tab, s32 count)
{
    Handler *old = D_F7F758.tabB;

    D_F7F758.tabB = tab;
    D_F7F758.countB = count;
    return old;
}

Handler *func_001A84D8(Handler *tab, s32 count)
{
    Handler *old = D_F7F758.tabA;

    D_F7F758.tabA = tab;
    D_F7F758.countA = count;
    return old;
}

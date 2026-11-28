typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VEntry;

typedef struct {
    u8 pad0[0x214];
    VEntry *vtbl;       /* 0x214 */
} Mgr5627C8;

extern Mgr5627C8 *D_005627C8[];

void func_00171A48(void)
{
    Mgr5627C8 *m = D_005627C8[0];

    ((s32 (*)(void *, s32))m->vtbl[7].pfn)((u8 *)m + m->vtbl[7].delta, 0);
}

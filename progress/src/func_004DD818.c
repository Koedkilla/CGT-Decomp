/* identical to func_001B0620 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 id;                 /* 0x08: low 10 bits of the handle */
    s32 flags;              /* 0x0C: bit 0 running */
    unsigned long start;    /* 0x10 */
    unsigned long total;    /* 0x18 */
    u8 pad20[0x20];
} TimerEnt; /* 0x40 */

#define TIMER_ENT(h) ((TimerEnt *)(((u32)(h) >> 10) << 6))

void ovl_netgui_a_func_001A6E08(s32 c);
unsigned long func_001AFD40(void);
unsigned long func_004DF418(unsigned long n, unsigned long d); /* __udivdi3 */

void func_001A6EF0(s32 c)
{
    if (c == '\n') {
        ovl_netgui_a_func_001A6E08('\r');
        ovl_netgui_a_func_001A6E08('\n');
        return;
    }
    ovl_netgui_a_func_001A6E08(c);
}

long func_001B0350(s32 h)
{
    TimerEnt *t = TIMER_ENT(h);

    if (h < 0 || t->id != (h & 0x3FF)) {
        return -1;
    }
    if (t->flags & 1) {
        return t->start - t->total;
    }
    return 0;
}

long func_001B03E8(s32 h)
{
    TimerEnt *t = TIMER_ENT(h);
    long ret;

    if (h < 0 || t->id != (h & 0x3FF)) {
        return -1;
    }
    ret = t->total;
    if (t->flags & 1) {
        ret += func_001AFD40() - t->start;
    }
    return ret;
}

void func_004DD818(unsigned long clock, u32 *sec_out, u32 *usec_out)
{
    u32 sec;

    sec = func_004DF418(clock, 0x08CA0000);
    if (sec_out != NULL) {
        *sec_out = sec;
    }
    if (usec_out != NULL) {
        *usec_out = func_004DF418((clock - (unsigned long)sec * 0x08CA0000) * 1000000, 0x08CA0000);
    }
}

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

unsigned long func_001AFD40(void);

long func_001B03E8(s32 h)
{
    TimerEnt *t = TIMER_ENT(h);
    long ret;

    if (h < 0 || (h & 0x3FF) != t->id) {
        return -1;
    }
    ret = t->total;
    if (t->flags & 1) {
        ret += func_001AFD40() - t->start;
    }
    return ret;
}

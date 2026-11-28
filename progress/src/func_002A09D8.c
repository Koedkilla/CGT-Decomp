/* identical to func_0029DFD0 (matched), with its names changed by decompdecomp */
typedef struct TaskEntry {
    u8 pad0[0x24];
    void (*update)(void);       /* 0x24 */
    void (*slowUpdate)(void);   /* 0x28 */
    u8 pad2C[0x8];
} TaskEntry;                    /* 0x34 */

typedef struct TaskModule {
    u8 pad0[0x14];
    TaskEntry *start;           /* 0x14 */
    TaskEntry *end;             /* 0x18 */
    struct TaskModule *next;    /* 0x1C */
} TaskModule;

extern s32 D_0055CE30;
extern s32 D_0055CE34;
extern TaskModule *D_0055CE38;
extern u8 D_0055CE40[];
extern u8 D_0055CE60[];
extern s32 D_00634AFC;
extern char *D_0055CE84;
extern char *D_00634B1C;
extern char D_005FBDB8[];
extern char D_005FBDC8[];

void func_0029D7E0(void *timer, s32 ticks, void (*fn)(void), s32 arg);
void func_0029E008(char *msg);
void func_002A0890(s32 level, char *fmt, ...);

void func_0029DE50(void)
{
    TaskModule *m;
    TaskEntry *e;

    D_0055CE30++;
    for (m = D_0055CE38; m != NULL; m = m->next) {
        for (e = m->start; e < m->end; e++) {
            if (e->slowUpdate != NULL)
                e->slowUpdate();
        }
    }
    func_0029D7E0(D_0055CE60, 0x32, func_0029DE50, 0);
}

void func_0029DF10(void)
{
    TaskModule *m;
    TaskEntry *e;

    D_0055CE34++;
    for (m = D_0055CE38; m != NULL; m = m->next) {
        for (e = m->start; e < m->end; e++) {
            if (e->update != NULL)
                e->update();
        }
    }
    func_0029D7E0(D_0055CE40, 0x14, func_0029DF10, 0);
}

u32 func_002A09D8(u32 x)
{
    u8 *p = (u8 *)&x;
    return (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
}

void func_0029E068(char *msg)
{
    char *prefix = D_005FBDC8;

    if (D_00634AFC)
        func_0029E008(msg);
    func_002A0890(7, D_005FBDB8, D_0055CE84, D_00634B1C, prefix, msg);
}

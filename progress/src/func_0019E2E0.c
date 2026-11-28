typedef struct {
    u8 pad[0x10];
    u16 count;
} Mgr;

extern Mgr D_00627098;

typedef struct {
    u8 pad0[0x248];
    s32 flags248;
} Obj2;

typedef struct {
    u8 pad0[0x3E0];
    Obj2 *unk3E0;
    u8 pad1[0x620 - 0x3E4];
    long flags620;
} Obj;

void *func_0014EE88(Mgr *, u32);
void func_00146FC8(Obj *, s32);

void func_0019E2E0(s32 mode) {
    u32 i;
    u16 n;
    Obj *p;
    Obj2 *q;

    n = D_00627098.count;
    for (i = 0; i < n; i++) {
        p = func_0014EE88(&D_00627098, i);
        if (p != NULL) {
            p->flags620 = (p->flags620 & ~0x200000L) | ((long)(mode & 1) << 21);
            if (mode == 1) func_00146FC8(p, 0);
            else func_00146FC8(p, 2);
            q = p->unk3E0;
            if (q != NULL) {
                if (mode) q->flags248 |= 0x20000;
                else q->flags248 &= ~0x20000;
            }
        }
    }
}

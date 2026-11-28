typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VEntry;

typedef struct {
    u8 pad0[0x214];
    VEntry *vptr;       /* 0x214 */
} VObj;

extern s32 D_006335A0;
extern VObj *D_005627C8;
extern s32 D_00556704;

s32 func_003BC678(s32, u32, s32);
void *func_004C55F0(void *);
s32 func_00284018(s32, s32);

void func_002842B0(s32 arg0)
{
    u8 buf[0x20];
    VObj *o;
    VEntry *e;
    void *t2;
    s32 r;

    if (arg0 == 1) {
        func_003BC678(D_006335A0, 0xE2942BEC, 4);
        return;
    }
    func_004C55F0(buf);
    o = D_005627C8;
    e = &o->vptr[54];
    t2 = (u8 *)o + e->delta;
    r = ((s32 (*)(void *))o->vptr[52].pfn)((u8 *)o + o->vptr[52].delta);
    ((void (*)(void *, void *, s32))e->pfn)(t2, buf, r);
    func_00284018(D_00556704, 0);
}

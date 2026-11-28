typedef unsigned int u128 __attribute__((mode(TI)));

typedef struct {
    u128 v;
} Vec128;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x10];
    Vec128 unk20;
    Vec128 unk30;
    u8 pad40[0x320 - 0x40];
    union {
        struct {
            u16 b0 : 2;
            u16 flags : 14;
        } f;
        struct {
            u16 b0 : 2;
            u16 active : 1;
            u16 rest : 13;
        } b;
    } u320;
    u8 pad322[0xE];
} Elem330;

typedef struct {
    Vec128 unk0;
    Vec128 unk10;
    u8 pad20[0x14];
    Elem330 *unk34;
    u32 unk38;
} Mgr105DC0;

void func_00105DC0(Mgr105DC0 *mgr, Vec128 *a, Vec128 *b) {
    u32 i;

    for (i = 0; i < mgr->unk38; i++) {
        Elem330 *e = (Elem330 *)(i * sizeof(Elem330) + (u32)mgr->unk34);

        if (e->u320.f.flags & 1) {
            e->u320.b.active = 1;
            e->unk20 = *a;
            e->unk30 = *b;
            e->unkC = 0;
        }
    }
    mgr->unk0 = *a;
    mgr->unk10 = *b;
}

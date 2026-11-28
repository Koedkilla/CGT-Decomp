typedef unsigned int u128 __attribute__((mode(TI)));

typedef struct {
    u128 v;
} Vec128;

typedef struct {
    Vec128 unk0;         /* 0x00 */
    Vec128 unk10;        /* 0x10 */
    u8 pad20[0x54];      /* 0x20 */
    s32 unk74;           /* 0x74 */
    u8 pad78[0x8];       /* 0x78 */
    u8 unk80[0x10];      /* 0x80 */
    u8 unk90[0x40];      /* 0x90 */
    s32 unkD0;           /* 0xD0 */
    s32 unkD4;           /* 0xD4 */
    u8 padD8[0x8];       /* 0xD8 */
    u16 b0 : 3;
    u16 b3 : 1;
    u16 b4 : 1;
    u16 b5 : 1;
    u16 b6 : 1;
    u16 b7 : 1;
    u16 b8 : 1;
    u16 b9 : 1;
    u16 b10 : 6;
} Actor;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x10];
    Vec128 unk20;
    Vec128 unk30;
    u8 pad40[0x320 - 0x40];
    union {
        struct {
            u32 b0 : 2;
            u32 flags : 16;
            u32 rest : 14;
        } f;
        struct {
            u32 b0 : 2;
            u32 active : 1;
            u32 rest : 29;
        } b;
    } u320;
    u8 pad324[0xC];
} Elem330;

typedef struct {
    Vec128 unk0;
    Vec128 unk10;
    u8 pad20[0x14];
    Elem330 *unk34;
    u32 unk38;
} Mgr105DC0;

extern s32 D_0055F9F8[];
extern s32 D_0055F9FC[];

s32 func_0032B038(s32, Actor *, Vec128 *, s32, s32 *, void *);
s32 func_00309390(s32, Actor *, Vec128 *, void *, s32 *, s32 *, s32 *);

void func_00105DC0(Mgr105DC0 *mgr, Vec128 *a, Vec128 *b) {
    u32 i;

    for (i = 0; i < mgr->unk38; i++) {
        Elem330 *e = &mgr->unk34[i];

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

void func_00105E50(Actor *obj) {
    s32 v;

    obj->b3 = func_0032B038(D_0055F9F8[0], obj, &obj->unk10, 3, &obj->unk74, obj->unk80);
    v = 0;
    if (obj->b3) {
        v = (obj->unk74 == 1);
    }
    obj->b4 = v;
}

void func_00105EE0(Actor *obj) {
    s32 out = 0;

    obj->b6 = func_00309390(D_0055F9FC[0], obj, &obj->unk10, obj->unk90, &obj->unkD4, &obj->unkD0, &out);
    obj->b9 = out;
}

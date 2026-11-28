typedef struct Node1A0D90 {
    u8 pad0[0x1A0];
    s32 unk1A0;
    u8 pad1A4[0x1C0 - 0x1A4];
    struct Node1A0D90 *next; /* 0x1C0 */
} Node1A0D90;

typedef struct {
    u8 pad0[0x20];
    s32 unk20;
} Sub8F0;

typedef struct {
    s32 unk0;
    u8 pad4[0x28];
    Node1A0D90 *unk2C;
    u8 pad30[0x248 - 0x30];
    u32 unk248;
    u8 pad24C[0x8F0 - 0x24C];
    Sub8F0 *unk8F0;
} Obj1A;

Obj1A *func_003192A0(s32, s32);
s32 func_003182B0(Obj1A *);

Node1A0D90 *func_001A0D90(s32 id)
{
    Obj1A *p = func_003192A0(D_0055F9C0, id);
    Node1A0D90 *q;

    if (p == NULL) {
        return NULL;
    }
    q = p->unk2C;
    if (q == NULL) {
        return NULL;
    }
    while (q->next != NULL) {
        q = q->next;
    }
    return q->unk1A0 != 0 ? q : NULL;
}

s32 func_001A0ED8(s32 id)
{
    Obj1A *p = func_003192A0(D_0055F9C0, id);

    if (p == NULL) {
        return 0;
    }
    return func_003182B0(p);
}

void func_001A1100(s32 id, s32 on)
{
    Obj1A *p = func_003192A0(D_0055F9C0, id);

    if (p != NULL) {
        if (on) {
            p->unk248 |= 0x80000000;
        } else {
            p->unk248 &= ~0x80000000;
        }
    }
}

s32 func_001A1488(s32 id)
{
    Obj1A *p = func_003192A0(D_0055F9C0, id);

    if (p != NULL && p->unk0 == 1) {
        if (p->unk8F0 != NULL) {
            return p->unk8F0->unk20;
        }
        return 1;
    }
    return 1;
}

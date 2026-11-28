/* identical to func_001A8BF8 (matched), with its names changed by decompdecomp */
typedef struct PoolEntry {
    u8 pad0[0x10];
    s32 unk10;
    struct PoolEntry *unk14;
    s32 unk18;
    u8 pad1C[0x40 - 0x1C];
} PoolEntry;

typedef struct {
    s32 unk0;
    PoolEntry *unk4;
    s32 unk8;
    PoolEntry *unkC;
    s32 unk10;
    PoolEntry *unk14;
    s32 unk18;
    PoolEntry *unk1C;
    s32 unk20;
    s32 unk24;
} Pool;

void func_001AEBE8(void);
void func_001AEC38(void);

PoolEntry *func_004D8628(Pool *p) {
    s32 idx;
    PoolEntry *e;
    idx = p->unk24 % p->unk18;
    e = &p->unk14[idx];
    p->unk24 = idx + 1;
    return e;
}

PoolEntry *func_001A8B30(Pool *p) {
    s32 i;
    PoolEntry *e;
    s32 id;
    s32 n;

    func_001AEBE8();
    e = p->unk4;
    for (i = 0; i < p->unk8; i++, e++) {
        if (!(e->unk10 & 1)) {
            e->unk10 = (i << 16) | 5;
            n = ++p->unk0;
            if (n == 1) {
                p->unk0++;
                id = 1;
            } else {
                id = n;
            }
            e->unk14 = e;
            e->unk18 = id;
            func_001AEC38();
            return e;
        }
    }
    func_001AEC38();
    return NULL;
}

/* identical to func_001A8C28 (matched), with its names changed by decompdecomp */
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
    s32 idx = p->unk24 % p->unk18;
    p->unk24 = idx + 1;
    return &p->unk14[idx];
}

PoolEntry *func_004D8658(Pool *p, s32 idx) {
    if (idx < 0 || idx >= p->unk20) {
        return func_004D8628(p);
    }
    return &p->unk1C[idx];
}

PoolEntry *func_001A8B30(Pool *p) {
    s32 i;
    PoolEntry *e;
    s32 id;

    func_001AEBE8();
    e = p->unk4;
    for (i = 0; i < p->unk8; i++, e++) {
        if (!(e->unk10 & 1)) {
            e->unk10 = (i << 16) | 5;
            id = ++p->unk0;
            if (id == 1) {
                id = p->unk0++;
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

void func_001A88B8(u32 addr, s32 size) {
    u32 p;
    u32 n;
    s32 rem;
    u32 blocks;
    if (size > 0) {
        p = addr & ~0x3F;
        n = ((((addr + size) - 1) & ~0x3F) - p >> 6) + 1;
        rem = n & 7;
        blocks = n >> 3;
        if (rem != 0) {
            do {
                *(volatile u32 *)p;
                rem--;
                p += 0x40;
            } while (rem > 0);
        }
        if (blocks != 0) {
            do {
                blocks--;
                *(volatile u32 *)p;
                p += 0x200;
            } while ((s32)blocks > 0);
        }
    }
}

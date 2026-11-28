typedef struct {
    void *bufA;        /* 0x00 */
    void *bufB;        /* 0x04 */
    s32 unk8;          /* 0x08 */
    s32 unkC;          /* 0x0C */
    s32 unk10;         /* 0x10 */
    s32 unk14;         /* 0x14 */
    s32 count;         /* 0x18 */
    s32 capacity;      /* 0x1C */
    s32 unk20;         /* 0x20 */
    s32 unk24;         /* 0x24 */
    s32 *slots;        /* 0x28 */
    s32 unk2C;         /* 0x2C */
    s32 numSlots;      /* 0x30 */
} PoolMgr;

extern PoolMgr D_0065E800;

void *func_003BAD58(s32 size, s32 tag);
void func_003B2828(void);

void func_003B2718(s32 n, s32 nslots) {
    PoolMgr *m = &D_0065E800;
    s32 i;

    m->count = n;
    m->unk20 = 0;
    m->capacity = n;
    m->bufA = func_003BAD58(n * 0x50, 2);
    m->bufB = func_003BAD58(m->capacity * 0x50, 2);
    m->slots = func_003BAD58(nslots * 4, 2);
    for (i = 0; i < nslots; i++) {
        m->slots[i] = 0;
    }
    m->numSlots = nslots;
    func_003B2828();
}

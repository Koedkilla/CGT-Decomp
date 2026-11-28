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

extern s32 D_0065E7F0[];
extern PoolMgr D_0065E800;

void *func_003BAD58(s32 size, s32 tag);
void func_003BADA8(void *p);
void func_003B2890(void);
void func_003B2828(void);

void func_003B26D8(s32 a, s32 b) {
    if (b == 0xFFFF && a != 0) {
        D_0065E7F0[0] = 0;
    }
}

void func_003B2718(s32 n, s32 numSlots) {
    PoolMgr *m = &D_0065E800;
    s32 i;

    m->count = n;
    m->unk20 = 0;
    m->capacity = n;
    m->bufA = func_003BAD58(n * 0x50, 2);
    m->bufB = func_003BAD58(m->capacity * 0x50, 2);
    m->slots = func_003BAD58(numSlots * 4, 2);
    for (i = 0; i < numSlots; i++) {
        m->slots[i] = 0;
    }
    m->numSlots = numSlots;
    func_003B2828();
}

void func_003B27D0(void) {
    PoolMgr *m = &D_0065E800;

    func_003BADA8(m->bufA);
    func_003BADA8(m->bufB);
    m->bufA = NULL;
    m->bufB = NULL;
    func_003BADA8(m->slots);
    m->slots = NULL;
    m->count = 0;
    m->capacity = 0;
}

void func_003B2828(void) {
    PoolMgr *m = &D_0065E800;

    m->unk8 = 0;
    m->unkC = 0;
    m->unk10 = 0;
    m->unk14 = 0;
    func_003B2890();
}

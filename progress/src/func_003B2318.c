
typedef struct {
    void *bufA; void *bufB; s32 unk8; s32 unkC; s32 unk10; s32 unk14;
    s32 count; s32 capacity; s32 unk20; s32 unk24; s32 *slots; s32 unk2C; s32 numSlots;
} PoolMgrLocal;
typedef struct {
    s32 unk0; s32 unk4; void (*fn8)(void); void (*fnC)(void); void (*fn10)(void);
    s32 unk14; void (*fn18)(void); s32 unk1C; s32 unk20; void (*fn24)(void);
} NodeTypeDescLocal;
extern PoolMgrLocal D_0065E800;
extern s32 D_0065E7F0[];
void func_003B2890(void);
void func_003AF708(void);
void func_003AF748(NodeTypeDescLocal *);
void func_003B1800(void);
void func_003B19B8(void);
void func_003B1A30(void);
void func_003B1A50(void);
void func_003AF7D0(void);

void func_003B2858(void) {
    PoolMgrLocal *m = &D_0065E800;
    s32 count;
    s32 ret;
    m->unk10 = 0;
    count = m->unk8 + 1;
    m->unk8 = count;
    m->unkC = count & 1;
    func_003B2890();
    ret = 1;
}

void func_003B2318(s32 *arg0) {
    s32 ret;
    *(s32 *)((u8 *)arg0 + 0x38) = 1;
    func_003AF7D0();
    ret = 1;
}

void func_003B1738(void) {
    NodeTypeDescLocal desc;
    if (D_0065E7F0[0] == 0) {
        func_003AF708();
        desc.unk0 = 1;
        desc.unk4 = 0x100;
        desc.fn8 = func_003B1800;
        desc.fnC = func_003B1A30;
        desc.fn10 = func_003B19B8;
        desc.unk14 = 0;
        desc.fn18 = func_003B1A50;
        desc.unk20 = 0;
        desc.unk1C = 0;
        desc.fn24 = 0;
        func_003AF748(&desc);
    }
    D_0065E7F0[0]++;
}

void func_003B1680(s32 *arg0) {
    s32 ret;
    *(s32 *)((u8 *)arg0 + 0x38) = 2;
    func_003AF7D0();
    ret = 1;
}

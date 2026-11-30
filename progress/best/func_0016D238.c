typedef struct NgObj { u8 pad0[0x9A8]; s32 unk9A8; u8 pad9AC[0x9D0 - 0x9AC]; u8 unk9D0[4]; } NgObj;
extern s32 D_003315E8[];
NgObj *func_0016CE98(s32 id);
s32 func_0016AFC8(NgObj *obj, s32 arg);
void func_0016B0F0(void *w, void *field, s32 flag);
void func_001714C0(void *p, s32 n);

s32 func_00172040(s32 h, s32 id) {
    NgObj *obj = func_0016CE98(id);
    s32 *p;
    if (obj == NULL || func_0016AFC8(obj, D_003315E8[0]) == 0) { return 0; }
    p = &obj->unk9A8;
    if (p == NULL) { return 0; }
    return *p == h;
}

void func_0016D010(u8 *o, s32 *x, s32 *y) {
    s32 ty = *(s32 *)(o + 0x5E4);
    s32 tx = *(s32 *)(o + 0x5E0);
    *y = ty;
    *x = tx;
}

void func_0016D228(u8 *w) {
    func_0016B0F0(w, w + 0x74, 0x2B);
}

void func_0016D238(u8 *o, s32 unused, volatile s32 a, volatile s32 b) {
    func_001714C0(o + 0x568, 0xE);
}

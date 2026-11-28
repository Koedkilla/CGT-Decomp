typedef struct NgObj {
    u8 pad0[0x9A8];
    s32 unk9A8;
    u8 pad9AC[0x9D0 - 0x9AC];
    u8 unk9D0[4];
} NgObj;

extern s32 D_003315E8;
NgObj *func_0016CE98(s32 id);
s32 func_0016AFC8(NgObj *obj, s32 arg);
void func_001716D8(void *p);
void func_0016B4F8(s32 h);

s32 func_00172320(s32 unused, s32 id) {
    NgObj *obj = func_0016CE98(id);
    s32 *h;

    if (obj == NULL || func_0016AFC8(obj, D_003315E8) == 0) {
        return 0;
    }
    h = &obj->unk9A8;
    if (h == NULL || *h == 0) {
        return 0;
    }
    func_0016B4F8(*h);
    func_001716D8(obj->unk9D0);
    *h = 0;
    return 1;
}

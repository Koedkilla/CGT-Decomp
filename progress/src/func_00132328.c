typedef struct VecBuf { void *data; s32 capacity; s32 unk8; s32 count; s32 itemCapacity; } VecBuf;
void func_00131648(void *, s32, s32);
void func_00131768(void *, void *);
VecBuf *func_00131BB0(VecBuf *out, VecBuf *array, s32 start, s32 end) {
    s32 temp[5];
    func_00131648(temp, end - start + 1, array->itemCapacity);
    if (start <= end) {
        s32 offset = start * 0x4C4;
        do {
            func_00131768(temp, (u8 *)array->data + offset);
            start++;
            offset += 0x4C4;
        } while (start <= end);
    }
    __builtin_memcpy(out, temp, 0x14);
    return out;
}

extern u8 func_003271F0[];
extern u8 D_00F54EA0[];
extern u8 D_00F54EB8[];
extern s32 D_00F54E90;
void func_00131648(void *, s32, s32);
void func_001638D8(void *, s32, s32);
void func_00132328(void) {
    func_00131648(func_003271F0 + 0x118, 0xA, 0x64);
    func_001638D8(D_00F54EA0, 0xA, 0xA);
    func_001638D8(D_00F54EB8, 0xA, 0xA);
    D_00F54E90 = 2;
}

typedef void (*NgApiFn)(void);
extern u8 func_00332C90[];
void func_00179878(void *);
void func_00179950(void *);
void func_00179D58(void *);
void func_001794F8(void *self) {
    NgApiFn callback = *(NgApiFn *)(func_00332C90 + 0x108);
    callback();
    func_00179878(self);
    func_00179950(self);
    func_00179D58(self);
}

void *func_0013C320(void *, u32);
void func_001316F0(void *arg0) {
    s32 count = *(s32 *)((u8 *)arg0 + 0x10);
    s32 capacity = *(s32 *)((u8 *)arg0 + 4);
    s32 newCapacity = capacity - count * 2;
    if (capacity - count * 3 < *(s32 *)((u8 *)arg0 + 0xC)) return;
    if (newCapacity < *(s32 *)((u8 *)arg0 + 8)) return;
    *(s32 *)((u8 *)arg0 + 4) = newCapacity;
    *(void **)arg0 = func_0013C320(*(void **)arg0, newCapacity * 0x4C4);
}

void func_00131648(void *, s32, s32);
void func_00131768(void *, void *);
void *func_00131BB0(void *out, void *array, s32 start, s32 end) {
    u8 temp[0x14];
    func_00131648(temp, end - start + 1, *(s32 *)((u8 *)array + 0x10));
    if (start <= end) {
        s32 offset = start * 0x4C4;
        do {
            func_00131768(temp, (u8 *)*(void **)array + offset);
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
void func_00131648(void *, s32, s32);
void func_001638D8(void *, s32, s32);
void func_00132328(void) {
    func_00131648(func_003271F0 + 0x118, 0xA, 0x64);
    func_001638D8(D_00F54EA0, 0xA, 0xA);
    func_001638D8(D_00F54EB8, 0xA, 0xA);
    *(s32 *)0x00F54E90 = 2;
}

typedef void (*NgApiFn)(void);
extern u8 func_00332C90[];
void func_00179878(void *);
void func_00179950(void *);
void func_00179D58(void *);
void func_001794F8(void *self) {
    (*(NgApiFn *)(func_00332C90 + 0x108))();
    func_00179878(self);
    func_00179950(self);
    func_00179D58(self);
}

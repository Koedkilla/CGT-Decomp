#define FIELD(base, type, off) (*(type *)((u8 *)(base) + (off)))
s32 func_001DC930(s32, s32 *, s32 *);
void func_00225348(void *, void *, s32);
void func_0022AEB8(void *arg0, s32 arg1) {
    s32 var2;
    s32 var6;
    void *temp2;
    void *temp4;
    void *temp5;
    void *countObj;
    void (*fn)(void *);
    if (func_001DC930(arg1, (s32 *)((u8 *)arg0 + 0xC),
                      (s32 *)((u8 *)arg0 + 8)) != 0) {
        FIELD(arg0, s32, 0x24) = FIELD(arg0, s32, 0x24) | 0x100000;
    }
    temp4 = FIELD(FIELD(arg0, void *, 0), void *, 0x9C);
    temp5 = (u8 *)temp4 + 0xBA0;
    countObj = FIELD(temp4, void *, 0x20);
    var6 = (s32)FIELD(countObj, u8, 0x7E) - 1;
    if (var6 >= 0) {
        var2 = var6 * 0x28 + FIELD(temp4, s32, 0x7DC);
loop:
        if (arg0 != (void *)var2) {
            var6 -= 1;
            var2 -= 0x28;
            if (var6 < 0) goto no_item;
            goto loop;
        }
    } else {
no_item:
        var6 = -1;
    }
    func_00225348(arg0, temp5, var6);
    temp5 = FIELD(FIELD(FIELD(arg0, void *, 0), void *, 0x9C), void *, 0x2C);
    temp2 = FIELD(temp5, void *, 0x1C4);
    fn = *(void (**)(void *))((u8 *)temp2 + 0x54);
    fn((u8 *)temp5 + FIELD(temp2, s16, 0x50));
}
#undef FIELD

#define FIELD2(base, type, off) (*(type *)((u8 *)(base) + (off)))
s32 func_0053F4F0(void *);
f32 func_0022AC90(void **arg0) {
    s32 var2;
    void *temp16;
    void *temp2;
    void *temp22;
    temp16 = FIELD2(*arg0, void *, 0x9C);
    var2 = func_0053F4F0(temp16);
    if (var2 <= 0) goto empty_result;
    var2 = FIELD2(temp16, s32, 0x7DC);
    goto compare_owner;
empty_result:
    var2 = 0;
compare_owner:
    temp2 = FIELD2(temp16, void *, 0x20);
    if ((s32)arg0 == var2) {
        temp22 = FIELD2(temp2, void *, 0x78);
        if (FIELD2(temp22, u8, 0x3C) != 1) {
            return (f32)FIELD2(temp22, s16, 0x56);
        }
        return 0.0f;
    }
    return (f32)FIELD2(FIELD2(temp2, void *, 0x78), s16, 0x5A);
}
#undef FIELD2

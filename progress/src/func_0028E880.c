s64 *func_0028E7F8(s32, s32 *, s32);
s32 func_004C71CC(void *, void *, s32);
s32 func_0028E880(s32 index, s32 *base1, s32 *base2) {
    void *first = func_0028E7F8(index, base1, 0);
    void *second = func_0028E7F8(index, base2, 0);
    s32 size = index < 0x1F ? 0x10 : (index <= 0x3F ? 4 : 8);
    return func_004C71CC(second, first, size);
}

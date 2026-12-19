void *func_003192A0(s32, s32);
s32 func_001E6F28(void *, void *, s32, s32, s32);
s32 func_001A7108(s32 arg0, s32 arg1) {
    void *obj = func_003192A0(D_0055F9C0, arg0);
    void *item = *(void **)(*(u8 **)((u8 *)obj + 0xA18) + arg1 * 4);
    if (item == NULL) return 0;
    func_001E6F28(obj, item, 0, 0, 1);
    return 1;
}

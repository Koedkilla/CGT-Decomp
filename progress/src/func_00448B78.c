extern void func_00448A10(void *, s32);
extern s32 func_00448B18(void *);
extern s32 func_0044B0C8(s32);
extern s32 func_0044B7E0(s32);
extern s32 *gs_darray_0044b0d0(s32, s32);
s32 func_00448B78(void *arg0) {
    s32 i = 0;
    s32 count = func_0044B0C8(*(s32 *)((u8 *)arg0 + 4));
    for (; i < count; ++i) {
        func_00448A10(arg0, *gs_darray_0044b0d0(*(s32 *)((u8 *)arg0 + 4), i));
    }
    func_0044B7E0(*(s32 *)((u8 *)arg0 + 4));
    return func_00448B18(arg0);
}

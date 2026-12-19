
extern void *D_00569108;
s32 *gs_darray_0044b0d0(s32);
s32 *gs_gstats_00452468(s32, s32, s32, s32 *);
s64 *gs_gstats_00452468(s32, s32, s32, s64 *);

s32 func_00438408(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        arg0 = D_00569108;
        if (arg0 == NULL) return arg1;
    }
    return *gs_darray_0044b0d0(*(s32 *)((u8 *)arg0 + 0x1C));
}

s32 func_004383D0(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        arg0 = D_00569108;
        if (arg0 == NULL) return arg1;
    }
    return *gs_darray_0044b0d0(*(s32 *)((u8 *)arg0 + 0x20));
}

s32 func_00438440(void *arg0, s32 arg1, s32 *(*arg2)(s32, s32, s32 *), s32 arg3) {
    s32 local = arg3;
    s32 *result = &local;
    if (arg0 == NULL) {
        arg0 = D_00569108;
        if (arg0 == NULL) return *result;
    }
    result = arg2(*(s32 *)((u8 *)arg0 + 0xC), arg1, &local);
    if (result == NULL) {
        result = gs_gstats_00452468(*(s32 *)((u8 *)arg0 + 0xC), arg1, 0, &local);
    }
    return *result;
}

s64 func_004384C0(void *arg0, s32 arg1, s64 *(*arg2)(s32, s32, s64 *), s64 arg3) {
    s64 local = arg3;
    s64 *result = &local;
    if (arg0 == NULL) {
        arg0 = D_00569108;
        if (arg0 == NULL) return *result;
    }
    result = arg2(*(s32 *)((u8 *)arg0 + 0xC), arg1, &local);
    if (result == NULL) {
        result = gs_gstats_00452468(*(s32 *)((u8 *)arg0 + 0xC), arg1, 1, &local);
    }
    return *result;
}

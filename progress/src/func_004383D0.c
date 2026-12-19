
extern void *D_00569108;
s32 *gs_darray_0044b0d0(s32);
s32 func_004383D0(void *arg0, s32 arg1) {
    if (arg0 == NULL) arg0 = D_00569108;
    return arg0 != NULL
        ? *gs_darray_0044b0d0(*(s32 *)((u8 *)arg0 + 0x20))
        : arg1;
}

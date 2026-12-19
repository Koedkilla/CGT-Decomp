
extern void *D_00569108;
void *gs_gstats_00452468(s32, s32, s32, void *);
s32 func_00438440(void *arg0, s32 arg1, void *(*arg2)(s32, s32, void *), s32 arg3) {
    s32 local = arg3;
    void *result;
    if (arg0 == NULL) arg0 = D_00569108;
    if (arg0 == NULL) result = &local;
    else {
        result = arg2(*(s32 *)((u8 *)arg0 + 0xC), arg1, &local);
        if (result == NULL)
            result = gs_gstats_00452468(*(s32 *)((u8 *)arg0 + 0xC), arg1, 0, &local);
    }
    return *(s32 *)result;
}

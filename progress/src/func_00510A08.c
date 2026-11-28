typedef struct {
    u8 pad0[0x50];
} Elem_00510968;               /* 0x50 */

/* read with lui/lw in the ROM: incomplete arrays keep that addressing whatever the small-data threshold is */
extern s32 D_0061FC48[];
extern void *D_00829440[];

s32 func_00511E90(Elem_00510968 *, s32, void *);
s32 func_00510E00(Elem_00510968 *, s32, void *);
void func_005117D0(s32);
void func_00512388(s32);
s32 func_00511AE0(void);
s32 func_00510B30(void);
void func_00511B08(void);
void *gs_darray_0044b0d0(void *, s32);

s32 func_00510968(Elem_00510968 *arr, s32 count, void *arg2) {
    s32 n = func_00511E90(arr, count, arg2);

    return n + func_00510E00(arr + n, count - n, arg2);
}

void func_005109D0(s32 arg0) {
    if (arg0 != D_0061FC48[0])
        func_005117D0(arg0);
    else
        func_00512388(arg0);
}

s32 func_005108D8(void) {
    if (!func_00511AE0())
        return 0;
    if (!func_00510B30()) {
        func_00511B08();
        return 0;
    }
    return 1;
}

s32 func_00510A08(s32 index) {
    return *(s32 *)gs_darray_0044b0d0(D_00829440[0], index);
}

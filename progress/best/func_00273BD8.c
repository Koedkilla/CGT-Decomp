/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_00140A18(M2C_UNK);                     /* extern */
M2C_UNK func_00153AE0(s32);                         /* extern */
M2C_UNK func_001588C8(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_00158A80(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_00194048(M2C_UNK);                     /* extern */
M2C_UNK func_002DC6E8(s32, M2C_UNK);                /* extern */
M2C_UNK ovl_netgui_a_func_00153BE0(s32);            /* extern */
extern s32 D_00552050;
extern s32 D_0055FA0C;
extern M2C_UNK D_00627950;
extern s8 D_006290C4;

s32 func_00273BD8(s32 arg1, void *arg2) {
    s32 temp_3;
    s32 var_2;

    if ((arg1 == 4) && (arg2 != NULL)) {
        temp_3 = M2C_FIELD(arg2, s32 *, 0x10);
        if ((temp_3 == 0x7E392818) || (temp_3 == 0x4C9E396A)) {
            func_002DC6E8(D_0055FA0C, 0);
            if (M2C_FIELD(arg2, s32 *, 0x10) == 0x7E392818) {
                var_2 = func_00158A80(&D_00627950, 0);
            } else {
                var_2 = func_00158A80(&D_00627950, 1);
            }
            func_001588C8(&D_00627950, var_2 + 4, 1);
            func_00153AE0(D_00552050);
            ovl_netgui_a_func_00153BE0(D_00552050);
            func_00140A18(1);
            D_006290C4 = 2;
            M2C_FIELD(&D_00627950, s32 *, 0x10) = 2;
            func_00194048(0x14);
            return 1;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

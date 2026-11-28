/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0042AE88(M2C_UNK);                     /* extern */
s32 func_0043B220(void *, s32);                     /* extern */
M2C_UNK func_0043BA68(void *);                      /* extern */
M2C_UNK func_0043BC20(void *);                      /* extern */
M2C_UNK func_0043BD60(void *, s32);                 /* extern */
M2C_UNK func_00454908(void *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s32 gs_peer_0043dda8();                             /* extern */
s32 gs_peer_0043e198(void *, M2C_UNK, M2C_UNK, s32, s32, s32, s8 *, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_006107F8;
extern M2C_UNK D_00610840;
extern M2C_UNK D_00610868;

void func_0043B4B8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s8 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8) {
    s32 sp30;
    M2C_UNK var_5;
    s32 temp_19;
    s32 var_17;
    s32 var_17_2;

    var_17 = 1;
    sp30 = arg5;
    temp_19 = gs_peer_0043dda8();
    if (arg0 == NULL) {
        func_003543E8(&D_006107F8, 0x11A, &D_00610840);
    }
    if (arg7 == 0) {
        func_003543E8(&D_006107F8, 0x11C, &D_00610868);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x48) != 0) || (M2C_FIELD(arg0, s32 *, 0x44) != 0)) {
        var_17 = 0;
    }
    if ((var_17 != 0) && (var_17_2 = (M2C_FIELD(arg0, s8 *, 0x60) == 0) ? 0 : var_17, (var_17_2 != 0))) {
        M2C_FIELD(arg0, s32 *, 0x4C) = arg6;
        M2C_FIELD(arg0, s32 *, 0) = 0;
        var_5 = 2;
        M2C_FIELD(arg0, s8 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, s32 *, 0x44) = 1;
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        M2C_FIELD(arg0, s32 *, 0x1F04) = 0;
        if (arg4 != NULL) {
            var_5 = (*arg4 != 0) ? 1 : 2;
        }
        if (gs_peer_0043e198(arg0, var_5, 0, arg1, arg2, arg3, arg4, sp30, 0, 0, arg7, arg_sp0, temp_19) == 0) {
            var_17_2 = 0;
            func_0043BA68(arg0);
        }
        if (var_17_2 == 0) {
            goto block_15;
        }
    } else {
block_15:
        func_00454908(arg0, 0, 0, arg7, arg_sp0, temp_19);
    }
    if (arg_sp8 != 0) {
        do {
            func_0042AE88(1);
            func_0043BD60(arg0, temp_19);
        } while (func_0043B220(arg0, temp_19) == 0);
        if ((M2C_FIELD(arg0, s32 *, 0x1F08) != 0) && (M2C_FIELD(arg0, s32 *, 0x1824) == 0)) {
            func_0043BC20(arg0);
        }
    }
}

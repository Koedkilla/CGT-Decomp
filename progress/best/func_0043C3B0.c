/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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
M2C_UNK func_0043BC20(void *);                      /* extern */
M2C_UNK func_0043BD60(void *, s32);                 /* extern */
s32 func_0043D330(void *);                          /* extern */
M2C_UNK func_00454AC8(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s32 gs_peer_0043dda8(s32);                          /* extern */
s32 gs_peer_0043e9f8(void *, s32, M2C_UNK *, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK gs_peer_0045b550(void *, M2C_UNK);          /* extern */
extern M2C_UNK D_006107F8;
extern M2C_UNK D_00610840;
extern M2C_UNK D_006109C8;
extern M2C_UNK D_006109F0;
extern M2C_UNK D_00610A80;
extern M2C_UNK D_00610AC0;
extern M2C_UNK D_00610AC8;
extern M2C_UNK D_00610AE0;

void func_0043C3B0(void *arg0, s32 arg1, s32 arg2, M2C_UNK *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0) {
    s32 sp10;
    s32 sp14;
    M2C_UNK *var_19;
    M2C_UNK var_21;
    M2C_UNK var_6;
    s32 temp_18;
    s32 temp_9;
    s32 var_17;

    temp_9 = arg5 & 0xFFFF;
    var_19 = arg3;
    var_17 = 1;
    var_21 = 9;
    sp10 = arg4;
    sp14 = temp_9;
    temp_18 = gs_peer_0043dda8(temp_9);
    if (arg0 == NULL) {
        func_003543E8(&D_006107F8, 0x72B, &D_00610840);
    }
    if (arg1 == 0) {
        func_003543E8(&D_006107F8, 0x72D, &D_00610AC0);
    }
    if (M2C_FIELD(arg0, s8 *, 0x60) == 0) {
        func_003543E8(&D_006107F8, 0x72E, &D_00610AC8);
    }
    if (arg6 == 0) {
        func_003543E8(&D_006107F8, 0x72F, &D_006109C8);
    }
    if (arg2 < 0) {
        func_003543E8(&D_006107F8, 0x730, &D_00610AE0);
    }
    if (var_19 == NULL) {
        var_19 = &D_006109F0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x60) == 0) {
        var_17 = 0;
        var_21 = 6;
    }
    if (var_17 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
            var_17 = 0;
            var_21 = 7;
        }
        if ((var_17 != 0) && ((M2C_FIELD(arg0, s32 *, 0x38C) != 0) || (M2C_FIELD(arg0, s32 *, 0x398) != 0))) {
            var_17 = 0;
            var_21 = 5;
        }
    }
    if (func_0043D330(arg0) != 0) {
        func_003543E8(&D_006107F8, 0x751, &D_00610A80);
    }
    var_6 = var_21;
    if (var_17 != 0) {
        if (func_0043D330(arg0) != 0) {
            var_17 = 0;
            var_21 = 8;
        }
        if ((var_17 == 0) || (gs_peer_0045b550(arg0, 1), (((gs_peer_0043e9f8(arg0, arg1, var_19, arg2, sp10, sp14, arg6, arg7, temp_18) == 0) ? 0 : var_17) == 0))) {
            var_6 = var_21;
            goto block_29;
        }
    } else {
block_29:
        func_00454AC8(arg0, 0, var_6, 2, arg6, arg7, temp_18);
    }
    if (arg_sp0 != 0) {
        do {
            func_0042AE88(1);
            func_0043BD60(arg0, temp_18);
        } while (func_0043B220(arg0, temp_18) == 0);
        if ((M2C_FIELD(arg0, s32 *, 0x1F08) != 0) && (M2C_FIELD(arg0, s32 *, 0x1824) == 0)) {
            func_0043BC20(arg0);
        }
    }
}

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
M2C_UNK func_004C71CC(u16 *, s32, s32);             /* extern */
s32 func_00513598(u16, u16);                        /* extern */
u16 *func_00513630();                               /* extern */
extern M2C_UNK D_0061FD50;
extern M2C_UNK D_0061FDA0;
extern M2C_UNK D_0061FDC0;
extern s32 D_008324E0;

void gs_voice2_00512810(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_lo;
    s32 var_17;
    s32 var_21;
    u16 *temp_16;
    u16 *temp_2_2;
    u16 *var_19;
    u16 temp_17;
    u16 temp_2;
    u16 var_18;

    var_21 = arg2;
    if ((arg3 % (s32) D_008324E0) != 0) {
        func_003543E8(&D_0061FD50, 0xE2, &D_0061FDA0);
    }
    temp_lo = arg3 / (s32) D_008324E0;
    var_18 = ((arg1 & 0xFFFF) + M2C_FIELD(arg0, u16 *, 0xE)) & 0xFFFF;
    temp_17 = (var_18 + temp_lo) & 0xFFFF;
    if (func_00513598(temp_17, M2C_FIELD(arg0, u16 *, 0xC)) != 0) {
        M2C_FIELD(arg0, u16 *, 0xC) = temp_17;
    }
    var_19 = arg0 + 0x18;
loop_5:
    temp_16 = M2C_FIELD(var_19, u16 **, 4);
    if (temp_16 != NULL) {
        temp_2 = *temp_16;
        if (temp_2 != var_18) {
            if (func_00513598(temp_2, var_18) == 0) {
                var_19 = M2C_FIELD(var_19, u16 **, 4);
                goto loop_5;
            }
            if (func_00513598(temp_17, *temp_16) != 0) {
                func_003543E8(&D_0061FD50, 0x101, &D_0061FDC0);
            }
            goto block_12;
        }
    } else {
block_12:
        var_17 = 0;
        if (temp_lo > 0) {
loop_13:
            temp_2_2 = func_00513630();
            if (temp_2_2 != NULL) {
                M2C_FIELD(temp_2_2, u16 *, 0) = var_18;
                var_17 += 1;
                func_004C71CC(temp_2_2 + 8, var_21, D_008324E0);
                var_18 = (var_18 + 1) & 0xFFFF;
                M2C_FIELD(temp_2_2, u16 **, 4) = (u16 *) M2C_FIELD(var_19, u16 **, 4);
                M2C_FIELD(var_19, u16 **, 4) = temp_2_2;
                var_19 = temp_2_2;
                var_21 += D_008324E0;
                if (var_17 < temp_lo) {
                    goto loop_13;
                }
            }
        }
    }
}

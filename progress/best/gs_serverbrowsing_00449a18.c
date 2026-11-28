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
s32 func_00448D40(u8 *, s32);                       /* extern */
s32 func_0044B0C8(s32);                             /* extern */
void *gs_darray_0044b0d0(s32, s32);                 /* extern */
extern M2C_UNK D_006120A8;
extern M2C_UNK D_00612188;

s32 gs_serverbrowsing_00449a18(void *arg0, u8 *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_16;
    s32 var_18;
    u8 *var_17;

    var_16 = arg2;
    var_17 = arg1;
    var_18 = 0;
    temp_2 = func_0044B0C8(M2C_FIELD(arg0, s32 *, 8));
    if (temp_2 > 0) {
loop_2:
        temp_3 = M2C_FIELD(gs_darray_0044b0d0(M2C_FIELD(arg0, s32 *, 8), var_18), s32 *, 4);
        switch (temp_3) {                           /* irregular */
        case 1:
            var_17 += 1;
            var_16 -= 1;
block_16:
            var_18 += 1;
            if (var_16 >= 0) {
                if (var_18 < temp_2) {
                    goto loop_2;
                }
                /* Duplicate return node #21. Try simplifying control flow for better match */
                return 1;
            }
block_15:
            return 0;
        case 2:
            var_17 += 2;
            var_16 -= 2;
            goto block_16;
        case 0:
            var_16 -= 1;
            if (var_16 > 0) {
                var_17 += 1;
                if (*var_17 == 0xFF) {
                    temp_2_2 = func_00448D40(var_17, var_16);
                    temp_3_2 = temp_2_2;
                    var_16 -= temp_3_2;
                    if (temp_3_2 != -1) {
                        var_17 = &var_17[temp_3_2];
                        goto block_16;
                    }
                    goto block_15;
                }
                goto block_16;
            }
            goto block_15;
        default:
            func_003543E8(&D_006120A8, 0x31B, &D_00612188);
            goto block_15;
        }
    } else {
        return 1;
    }
}

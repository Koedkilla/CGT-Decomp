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

void *func_004BD7E0(M2C_UNK, s32);                  /* extern */
u32 func_004BD800(s32, M2C_UNK);                    /* extern */

void *func_005387C8(void *arg0) {
    s32 temp_5;
    s32 var_7;
    s32 var_7_2;
    u32 temp_2;
    u32 temp_2_3;
    u32 temp_3;
    u32 temp_3_2;
    u32 temp_4;
    u32 temp_hi;
    u32 temp_hi_2;
    void *temp_2_2;
    void *temp_2_4;
    void *var_4;

    if (M2C_FIELD(arg0, s32 *, 0x18) != 1) {
        temp_5 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_5 >= M2C_FIELD(arg0, s32 *, 0)) {
            goto block_15;
        }
        if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
block_15:
            if (M2C_FIELD(arg0, u32 *, 0x1C) == 0) {
                var_4 = func_004BD7E0(0x130, M2C_FIELD(arg0, s32 *, 0xC));
            } else {
                temp_2 = func_004BD800(M2C_FIELD(arg0, u32 *, 0x1C) + 0x130, 0x63);
                temp_3 = M2C_FIELD(arg0, u32 *, 0x1C);
                temp_hi = temp_2 % temp_3;
                temp_2_2 = temp_2 + (temp_3 - temp_hi);
                M2C_FIELD(temp_2_2, s8 *, -1) = (s8) ((temp_hi != 0) ? temp_hi : temp_3);
                var_4 = temp_2_2;
                var_7 = -1;
loop_18:
                if (var_7 != 0xFFFFFFFF) {
                    var_7 -= 1;
                    goto loop_18;
                }
            }
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
        } else {
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_5 + 1);
            var_4 = M2C_FIELD(arg0, s32 *, 0x10) + (temp_5 * 0x130);
        }
    } else {
        temp_4 = M2C_FIELD(arg0, u32 *, 0x1C);
        if (temp_4 == 0) {
            var_4 = func_004BD7E0(0x130, M2C_FIELD(arg0, s32 *, 0xC));
        } else {
            temp_2_3 = func_004BD800(temp_4 + 0x130, 0x63);
            temp_3_2 = M2C_FIELD(arg0, u32 *, 0x1C);
            var_7_2 = 0;
            temp_hi_2 = temp_2_3 % temp_3_2;
            temp_2_4 = temp_2_3 + (temp_3_2 - temp_hi_2);
            M2C_FIELD(temp_2_4, s8 *, -1) = (s8) ((temp_hi_2 != 0) ? temp_hi_2 : temp_3_2);
            var_4 = temp_2_4;
            do {
                var_7_2 -= 1;
            } while (var_7_2 != 0xFFFFFFFF);
        }
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
    }
    return var_4;
}

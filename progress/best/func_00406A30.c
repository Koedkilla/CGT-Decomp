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

void func_00406A30(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 var_6;
    s32 var_7;
    u8 *temp_4_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_3 != 8) {
        if ((temp_3 >= 9) || (var_7 = 1 * 0x10, (temp_3 != 4))) {

        } else {
            goto block_5;
        }
    } else {
        var_7 = 0x10 * 0x10;
block_5:
        var_6 = 0;
        if (var_7 > 0) {
            do {
                temp_4 = var_6 * 4;
                var_6 += 1;
                temp_4_2 = temp_4 + M2C_FIELD(arg0, s32 *, 0x10);
                *temp_4_2 = (s32) ((*temp_4_2 << 0x18) + 0xFFFFFF);
            } while (var_6 < var_7);
        }
    }
}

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

s32 func_003CD340(void *);                          /* extern */

void func_003CDFC0(s32 arg0, void *arg1, s32 arg2) {
    s32 *temp_7;
    s32 *var_4;
    s32 temp_16;
    s32 temp_6;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_3;
    u32 temp_3_2;
    u32 temp_5;
    u32 temp_5_2;
    u32 temp_5_3;
    u32 var_3;
    void *temp_18;

    temp_16 = arg2 * 0x90;
    temp_18 = arg0 + temp_16;
    if (arg1 != NULL) {
        if (func_003CD340(arg1) == 0) {
            M2C_FIELD(temp_18, u32 *, 0x88) = 0U;
        }
        temp_6 = ((u32) M2C_FIELD(arg1, u32 *, 0x1C) >> 0xD) & 1;
        temp_7 = temp_18 + 0x10;
        if (temp_6 == 1) {
            temp_5 = M2C_FIELD(temp_18, u32 *, 0x88);
            if ((temp_5 != 0) && ((((u32) M2C_FIELD(*(temp_7 + ((temp_5 - 1) * 4)), u32 *, 0x1C) >> 0xC) & 1) == temp_6)) {
loop_7:
                temp_3 = M2C_FIELD(temp_18, u32 *, 0x88);
                temp_2 = temp_3 - 1;
                M2C_FIELD(temp_18, u32 *, 0x88) = temp_2;
                if (temp_2 != 0) {
                    if ((((u32) M2C_FIELD(*(temp_7 + ((temp_3 - 2) * 4)), u32 *, 0x1C) >> 0xC) & 1) == 1) {
                        goto loop_7;
                    }
                }
            }
        }
        if (!(((u32) M2C_FIELD(arg1, u32 *, 0x1C) >> 0xC) & 1)) {
            temp_5_2 = M2C_FIELD(temp_18, u32 *, 0x88);
            if ((temp_5_2 != 0) && !(((u32) M2C_FIELD(*(temp_7 + ((temp_5_2 - 1) * 4)), u32 *, 0x1C) >> 0xB) & 1)) {
loop_13:
                temp_3_2 = M2C_FIELD(temp_18, u32 *, 0x88);
                temp_2_2 = temp_3_2 - 1;
                M2C_FIELD(temp_18, u32 *, 0x88) = temp_2_2;
                if (temp_2_2 != 0) {
                    if (!(((u32) M2C_FIELD(*(temp_7 + ((temp_3_2 - 2) * 4)), u32 *, 0x1C) >> 0xB) & 1)) {
                        goto loop_13;
                    }
                }
            }
        }
        temp_5_3 = M2C_FIELD(temp_18, u32 *, 0x88);
        if (!(M2C_FIELD(arg1, u16 *, 0x1E) & 1)) {
            var_3 = 0;
            if (temp_5_3 != 0) {
                var_4 = temp_7;
loop_18:
                if (*var_4 != arg1) {
                    var_3 += 1;
                    var_4 += 4;
                    if (var_3 >= temp_5_3) {
                        goto block_20;
                    }
                    goto loop_18;
                }
                M2C_FIELD(temp_18, u32 *, 0x88) = (u32) (var_3 + 1);
                return;
            }
        }
block_20:
        *(temp_7 + (temp_5_3 * 4)) = arg1;
        M2C_FIELD(temp_18, u32 *, 0x88) = (u32) (M2C_FIELD(temp_18, u32 *, 0x88) + 1);
        return;
    }
    M2C_FIELD((arg0 + temp_16), s32 *, 0x88) = 0;
}

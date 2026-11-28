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

M2C_UNK func_004288A8(void *, u32, u32, M2C_UNK, M2C_UNK); /* extern */

void func_00428910(void *arg0) {
    u32 temp_3;
    u32 temp_3_2;
    u32 temp_3_3;
    u32 temp_3_4;
    u32 var_17;
    u32 var_18;

    temp_3 = M2C_FIELD(arg0, u32 *, 0x18) - 1;
    if (temp_3 < (u32) M2C_FIELD(arg0, u32 *, 0x11C)) {
        M2C_FIELD(arg0, u32 *, 0x11C) = temp_3;
    }
    temp_3_2 = M2C_FIELD(arg0, u32 *, 0x18) - 1;
    if (temp_3_2 < (u32) M2C_FIELD(arg0, u32 *, 0x120)) {
        M2C_FIELD(arg0, u32 *, 0x120) = temp_3_2;
    }
    temp_3_3 = M2C_FIELD(arg0, u32 *, 0x1C) - 1;
    if (temp_3_3 < (u32) M2C_FIELD(arg0, u32 *, 0x124)) {
        M2C_FIELD(arg0, u32 *, 0x124) = temp_3_3;
    }
    temp_3_4 = M2C_FIELD(arg0, u32 *, 0x1C) - 1;
    if (temp_3_4 < (u32) M2C_FIELD(arg0, u32 *, 0x128)) {
        M2C_FIELD(arg0, u32 *, 0x128) = temp_3_4;
    }
    var_18 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x1C) != 0) {
        do {
            var_17 = 0;
            if (M2C_FIELD(arg0, u32 *, 0x18) != 0) {
loop_11:
                if (var_17 >= M2C_FIELD(arg0, u32 *, 0x11C)) {
                    if ((u32) (M2C_FIELD(arg0, u32 *, 0x18) - (M2C_FIELD(arg0, u32 *, 0x120) + 1)) >= var_17) {
                        if (var_18 >= (u32) M2C_FIELD(arg0, u32 *, 0x124)) {
                            if ((u32) (M2C_FIELD(arg0, u32 *, 0x1C) - (M2C_FIELD(arg0, u32 *, 0x128) + 1)) < var_18) {
                                goto block_15;
                            }
                            func_004288A8(arg0, var_17, var_18, 0, 0);
                        } else {
                            goto block_17;
                        }
                    } else {
                        goto block_16;
                    }
                } else {
block_15:
block_16:
block_17:
                    func_004288A8(arg0, var_17, var_18, 1, 0);
                }
                var_17 += 1;
                if (var_17 < (u32) M2C_FIELD(arg0, u32 *, 0x18)) {
                    goto loop_11;
                }
            }
            var_18 += 1;
        } while (var_18 < (u32) M2C_FIELD(arg0, u32 *, 0x1C));
    }
}

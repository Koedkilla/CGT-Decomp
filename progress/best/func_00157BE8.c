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

void *func_003192A0(s32, s32);                      /* extern */
extern s8 D_0055F920;

void func_00157BE8(void *arg0, void *arg1) {
    s32 temp_5;
    s32 var_4;
    s32 var_9;
    u32 temp_2_2;
    u32 temp_3;
    u32 temp_5_2;
    u32 temp_6;
    u32 var_3;
    u32 var_7;
    void *temp_2;
    void *var_4_2;

    if ((u32) M2C_FIELD(arg0, u32 *, 0xC78) < 0xDCU) {
        temp_5 = M2C_FIELD(arg1, s32 *, 4);
        if (temp_5 != -1) {
            temp_2 = func_003192A0(D_0055F9C0, temp_5);
            if ((temp_2 != NULL) && (M2C_FIELD(temp_2, u8 *, 0x11) == D_0055F920)) {
                temp_3 = M2C_FIELD(arg0, u32 *, 0xC78);
                var_4 = temp_3 * 0xC;
                var_3 = temp_3 + 1;
                goto block_29;
            }
        }
        temp_2_2 = M2C_FIELD(arg0, u32 *, 0xC78);
        var_9 = 0;
        var_7 = 0;
        if (temp_2_2 != 0) {
            var_4_2 = arg0;
loop_7:
            if (M2C_FIELD(var_4_2, s32 *, 0x228) != M2C_FIELD(arg1, s32 *, 0)) {
                var_4_2 += 0xC;
                goto block_23;
            }
            if (M2C_FIELD(var_4_2, s32 *, 0x22C) != M2C_FIELD(arg1, s32 *, 4)) {
                var_4_2 += 0xC;
                goto block_23;
            }
            temp_5_2 = M2C_FIELD(var_4_2, u32 *, 0x230);
            temp_6 = M2C_FIELD(arg1, u32 *, 8);
            if (((temp_5_2 >> 0x10) & 1) != ((temp_6 >> 0x10) & 1)) {
                var_4_2 += 0xC;
                goto block_23;
            }
            if ((u16) M2C_FIELD(var_4_2, u32 *, 0x230) != (u16) M2C_FIELD(arg1, u32 *, 8)) {
                var_4_2 += 0xC;
                goto block_23;
            }
            if (((temp_5_2 >> 0x11) & 1) != ((temp_6 >> 0x11) & 1)) {
                var_4_2 += 0xC;
block_23:
                var_7 += 1;
            } else {
                var_9 = 1;
            }
            if (var_7 < temp_2_2) {
                if (var_9 != 0) {
                    if (var_7 >= temp_2_2) {
                        goto block_27;
                    }
                } else {
                    goto loop_7;
                }
            } else {
                goto block_28;
            }
        } else {
block_27:
block_28:
            var_3 = temp_2_2 + 1;
            var_4 = temp_2_2 * 0xC;
block_29:
            M2C_ERROR(/* unknown instruction: ldl $a1, 0x7($s0) */);
            M2C_ERROR(/* unknown instruction: ldr $a1, ($s0) */);
            M2C_ERROR(/* unknown instruction: sdl $a1, 0x22f($v0) */);
            M2C_ERROR(/* unknown instruction: sdr $a1, 0x228($v0) */);
            M2C_FIELD((var_4 + arg0), u32 *, 0x230) = (u32) M2C_FIELD(arg1, u32 *, 8);
            M2C_FIELD(arg0, u32 *, 0xC78) = var_3;
        }
    }
}

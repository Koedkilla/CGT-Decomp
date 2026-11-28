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

s32 func_001F9520(void *);                          /* extern */
M2C_UNK func_001F9630(void *, s32);                 /* extern */
M2C_UNK func_001F9650(void *, s32);                 /* extern */
s32 func_002DC6F0(s32, s32);                        /* extern */
void *func_00317600(s32, M2C_UNK, M2C_UNK);         /* extern */
void *func_00317658(s32, M2C_UNK, M2C_UNK);         /* extern */
extern s32 D_0055FA0C;

void func_00155478(s8 arg1) {
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_2;
    s32 var_16;
    s32 var_16_2;
    s8 temp_16;
    s8 var_18;
    void *var_17;
    void *var_17_2;

    var_18 = arg1;
    temp_16 = var_18;
    temp_2 = func_002DC6F0(D_0055FA0C, arg1 << 0x18);
    if (temp_2 != 1) {
        if (temp_2 < 2) {
            var_18 -= 1;
            if (temp_2 != 0) {
                goto block_5;
            }
        } else {
            var_18 += 1;
            if (temp_2 != 2) {
block_5:
                var_18 = temp_16 + 2;
            }
        }
    }
    var_17 = func_00317658(D_0055F9C0, 1, 1);
    if (var_17 != NULL) {
        do {
            temp_16_2 = var_18 + func_001F9520(var_17);
            if (temp_16_2 >= 0xA) {
                var_16 = 9;
            } else {
                var_16 = (temp_16_2 <= -1) ? 0 : temp_16_2;
            }
            func_001F9650(var_17, var_16 & 0xFF);
            func_001F9630(var_17, var_16);
            var_17 = M2C_FIELD(var_17, void **, 0x14);
        } while (var_17 != NULL);
    }
    var_17_2 = func_00317600(D_0055F9C0, 1, 1);
    if (var_17_2 != NULL) {
        do {
            temp_16_3 = var_18 + func_001F9520(var_17_2);
            if (temp_16_3 >= 0xA) {
                var_16_2 = 9;
            } else {
                var_16_2 = (temp_16_3 <= -1) ? 0 : temp_16_3;
            }
            func_001F9650(var_17_2, var_16_2 & 0xFF);
            func_001F9630(var_17_2, var_16_2);
            var_17_2 = M2C_FIELD(var_17_2, void **, 0x14);
        } while (var_17_2 != NULL);
    }
}

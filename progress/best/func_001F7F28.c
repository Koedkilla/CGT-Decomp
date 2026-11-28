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

M2C_UNK func_001C6410(void *, void *, M2C_UNK);     /* extern */
s32 func_0022E888(void *);                          /* extern */
void *func_00317658(s32, u32, M2C_UNK);             /* extern */

void func_001F7F28(void *arg0, s32 arg1) {
    s32 var_18;
    u32 var_16;
    void *var_16_2;

    var_16 = 0;
    do {
        if (arg1 != 0) {
            var_18 = var_16 + 1;
            if (var_16 != M2C_FIELD(arg0, u8 *, 0x11)) {
                goto block_4;
            }
        } else {
block_4:
            var_18 = var_16 + 1;
            var_16_2 = func_00317658(D_0055F9C0, var_16, 1);
            if (var_16_2 != NULL) {
                do {
                    if ((arg0 != var_16_2) && (func_0022E888(var_16_2) == 1) && (M2C_FIELD(var_16_2, s32 *, 0x720) == 0) && (M2C_FIELD(var_16_2, s32 *, 0x1E4) == 0)) {
                        func_001C6410(var_16_2, arg0, 4);
                    }
                    var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
                } while (var_16_2 != NULL);
            }
        }
        var_16 = var_18 & 0xFF;
    } while (var_16 < 3U);
}

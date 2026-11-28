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

void *func_00317600(void *, s32, s32);              /* extern */
void *func_00317658(void *, s32, s32);              /* extern */

void func_00318A28(void *arg0, s32 arg1, s32 arg2, M2C_UNK (*arg3)(void *)) {
    s32 var_17;
    s32 var_17_2;
    void *var_16;
    void *var_16_2;

    if (arg1 & 1) {
        var_17 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
            do {
                var_16 = func_00317658(arg0, var_17, arg2);
                if (var_16 != NULL) {
                    do {
                        arg3(var_16);
                        var_16 = M2C_FIELD(var_16, void **, 0x14);
                    } while (var_16 != NULL);
                }
                var_17 += 1;
            } while (var_17 < (s32) M2C_FIELD(arg0, u8 *, 0x10));
        }
    }
    if (arg1 & 2) {
        var_17_2 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
            do {
                var_16_2 = func_00317600(arg0, var_17_2, arg2);
                if (var_16_2 != NULL) {
                    do {
                        arg3(var_16_2);
                        var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
                    } while (var_16_2 != NULL);
                }
                var_17_2 += 1;
            } while (var_17_2 < (s32) M2C_FIELD(arg0, u8 *, 0x10));
        }
    }
}

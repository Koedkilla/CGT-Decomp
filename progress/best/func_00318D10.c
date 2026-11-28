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

void *func_00317658(void *, u32, s32);              /* extern */

void func_00318D10(void *arg0, s32 arg1, s32 arg2, M2C_UNK (*arg3)(void *, s32)) {
    s32 var_3;
    u32 var_17;
    void *temp_16;
    void *var_2;
    void *var_4;

    var_17 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        do {
            var_2 = func_00317658(arg0, var_17, arg1 & 0xFF);
            var_3 = var_17 + 1;
            if (var_2 != NULL) {
                var_4 = var_2;
                do {
                    temp_16 = M2C_FIELD(var_2, void **, 0x14);
                    arg3(var_4, arg2);
                    var_2 = temp_16;
                    var_4 = var_2;
                } while (var_2 != NULL);
                var_3 = var_17 + 1;
            }
            var_17 = var_3 & 0xFF;
        } while (var_17 < (u8) M2C_FIELD(arg0, u8 *, 0x10));
    }
}

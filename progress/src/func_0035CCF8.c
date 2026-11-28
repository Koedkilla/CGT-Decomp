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

M2C_UNK func_0035C8E8(void *, s32);                 /* extern */

void func_0035CCF8(void *arg0, s32 arg1) {
    s32 var_17;
    void *temp_2;
    void *temp_3;
    void *var_16;

    var_17 = 0;
    var_16 = M2C_FIELD(arg0, void **, 0x3E4);
    if (var_16 != NULL) {
        do {
            func_0035C8E8(var_16, arg1);
            var_16 = M2C_FIELD(var_16, void **, 0x100);
            var_17 += 1;
        } while (var_16 != NULL);
    }
    if (var_17 != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        temp_2 = M2C_FIELD(temp_3, void **, 0x1C4);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x54)(temp_3 + M2C_FIELD(temp_2, s16 *, 0x50));
    }
}

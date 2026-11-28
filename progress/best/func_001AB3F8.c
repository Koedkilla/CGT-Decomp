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

M2C_UNK func_0015D758(s32);                         /* extern */
s32 func_004BD878(M2C_UNK);                         /* extern */

void func_001AB3F8(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 var_16;
    s32 var_17;
    void *temp_19;

    temp_19 = (arg0 * 0x78) + M2C_FIELD(&D_00628730, s32 *, 0x64);
    if (M2C_FIELD(temp_19, s32 *, 0x40) == 0) {
        var_17 = 0;
        temp_2 = func_004BD878(4);
        var_16 = temp_2;
        do {
            var_17 -= 1;
            func_0015D758(var_16);
            var_16 += 4;
        } while (var_17 != -1);
        M2C_FIELD(temp_19, s32 *, 0x40) = temp_2;
    }
    *M2C_FIELD(((arg0 * 0x78) + M2C_FIELD(&D_00628730, s32 *, 0x64)), s32 **, 0x40) = arg1;
}

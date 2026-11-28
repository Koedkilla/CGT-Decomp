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

M2C_UNK func_00139D20(void *);                      /* extern */
void *func_00317658(s32, u32, M2C_UNK);             /* extern */

void func_00139B70(void) {
    u32 var_16;
    void *var_16_2;

    var_16 = 0;
    do {
        var_16_2 = func_00317658(D_0055F9C0, var_16, 9);
        if (var_16_2 != NULL) {
            do {
                func_00139D20(var_16_2);
                var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
            } while (var_16_2 != NULL);
        }
        var_16 = (var_16 + 1) & 0xFF;
    } while (var_16 < 3U);
}

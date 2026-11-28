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

M2C_UNK func_0033B810(void *);                      /* extern */
extern s32 D_00560E0C;

void func_0033B7A0(void *arg0) {
    s32 var_16;
    void *var_17;

    var_17 = M2C_FIELD(arg0, void **, 4);
    var_16 = M2C_FIELD(arg0, s32 *, 0) - 1;
    D_00560E0C = 0;
    if (var_16 != -1) {
        do {
            if (M2C_FIELD(var_17, s32 *, 0x4C) & 5) {
                func_0033B810(var_17);
            }
            var_16 -= 1;
            var_17 += 0xB0;
        } while (var_16 != -1);
    }
}

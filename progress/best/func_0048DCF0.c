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

M2C_UNK func_0054E170(M2C_UNK *);                   /* extern */
extern M2C_UNK D_007DDAA0;

void func_0048DCF0(s32 arg0, s32 arg1) {
    M2C_UNK *var_16;
    s32 var_17;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        var_17 = 8;
        var_16 = &D_007DDAA0;
        do {
            var_17 -= 1;
            func_0054E170(var_16);
            var_16 += 0x50;
        } while (var_17 != -1);
    }
}

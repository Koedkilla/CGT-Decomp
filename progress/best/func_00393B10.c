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

M2C_UNK func_00393680(void *);                      /* extern */
M2C_UNK func_00393848(M2C_UNK *);                   /* extern */
extern M2C_UNK D_006523C8;

void func_00393B10(s32 arg0, s32 arg1) {
    s32 var_17;
    void *var_16;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        var_17 = 0x31;
        var_16 = &D_006523C8 + 4;
        do {
            var_17 -= 1;
            func_00393680(var_16);
            var_16 += 0xC;
        } while (var_17 != -1);
        func_00393848(&D_006523C8);
    }
}

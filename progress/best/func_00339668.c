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

void func_00339668(void *arg0) {
    s32 var_5;
    void *var_3;

    var_5 = M2C_FIELD(arg0, s32 *, 0) - 1;
    var_3 = M2C_FIELD(arg0, void **, 4);
    if (var_5 != -1) {
        do {
            M2C_FIELD(var_3, s32 *, 0x4C) = 0;
            var_5 -= 1;
            M2C_FIELD(var_3, s32 *, 0x48) = 0;
            M2C_FIELD(var_3, s32 *, 0x50) = 0;
            M2C_FIELD(var_3, s32 *, 0x34) = 0;
            var_3 += 0xB0;
        } while (var_5 != -1);
    }
}

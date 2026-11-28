/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK (*D_00552F24)(s32, void *, M2C_UNK);

void func_0011E5C0(void *arg0) {
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x40);
    D_00552F24(*M2C_FIELD(temp_5, s32 **, 0x14), temp_5, D_00552F24);
}

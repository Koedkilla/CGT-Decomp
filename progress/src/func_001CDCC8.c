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

M2C_UNK func_003115A0(void *, void *, s32, s32);    /* extern */

void func_001CDCC8(void *arg0) {
    s32 var_6;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x20);
    var_6 = 0;
    if (M2C_FIELD(temp_5, s8 *, 0x4E) != 0) {
        var_6 = M2C_FIELD(temp_5, s32 *, 0xB0);
    }
    func_003115A0(arg0 + 0x5C, temp_5 + 0x2B, var_6, M2C_FIELD(arg0, s32 *, 0x2C));
}

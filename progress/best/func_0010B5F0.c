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

s32 func_0010B550(s32, s32);                        /* extern */
extern M2C_UNK func_0037FCF8;

void func_0010B5F0(void *arg0) {
    s32 temp_4;
    s32 temp_5;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0);
    temp_5 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 4) = temp_5;
    if (temp_4 != 0) {
        var_2 = func_0010B550(temp_4, temp_5 * 8);
    } else {
        var_2 = M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s32 (**)(M2C_UNK, s32), 0x104)(0x10, temp_5 * 8);
    }
    M2C_FIELD(arg0, s32 *, 0) = var_2;
}

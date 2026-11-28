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

s32 func_001937D0(f32);                             /* extern */
M2C_UNK func_001A8090(M2C_UNK *, s32);              /* extern */
extern M2C_UNK func_0037C9C8;

f32 func_00172960(void) {
    f32 (*temp_2)();
    f32 temp_f0;

    temp_2 = *(f32 (**)())0xF76E18;
    if (temp_2 != NULL) {
        temp_f0 = temp_2();
        func_001A8090(&func_0037C9C8, func_001937D0(temp_f0));
        return temp_f0;
    }
    return 1.0f;
}

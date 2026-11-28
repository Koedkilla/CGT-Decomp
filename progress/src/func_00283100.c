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

s32 func_0014EE88(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_003C1A50(s32, M2C_UNK);                    /* extern */
M2C_UNK func_003D7740(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK D_00627098;

void func_00283100(s32 arg0) {
    s32 temp_17;

    temp_17 = func_0014EE88(&D_00627098, 0) + 0x4E4;
    func_003D7740(func_003C1A50(arg0 + 0x24, 0x6A922F0F), temp_17, 0);
}

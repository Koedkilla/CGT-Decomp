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

M2C_UNK func_00148310();                            /* extern */
M2C_UNK func_00148B20();                            /* extern */
M2C_UNK func_0015B8A8();                            /* extern */
extern M2C_UNK func_0032DE18;

void func_00148598(s32 arg0) {
    s32 *var_2;

    M2C_FIELD(&func_0032DE18, s32 *, 0xDE4) = arg0;
    if (arg0 != -1) {
        var_2 = &func_0032DE18 + 0xDEC;
        if (M2C_FIELD(&func_0032DE18, s32 *, 0xDF0) == 0) {
            func_0015B8A8();
            var_2 = &func_0032DE18 + 0xDEC;
        }
        M2C_FIELD(&func_0032DE18, s32 *, 0xDF0) = 0;
        *var_2 = 0;
        func_00148310();
    }
    func_00148B20();
}

/* machine draft (m2c), tried by autopilot */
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

extern M2C_UNK func_00323168;

void func_00118B88(void) {
    s32 *var_2;

    M2C_ERROR(/* unknown instruction: syscall 0x0 */);
    if (*M2C_FIELD(&func_00323168, s32 **, 0x78) != 0) {
        var_2 = M2C_FIELD(&func_00323168, s32 **, 0x78) + 4;
        do {
            M2C_FIELD(&func_00323168, s32 **, 0x78) = var_2;
            M2C_FIELD(var_2, M2C_UNK (**)(), -4)();
            var_2 = M2C_FIELD(&func_00323168, s32 **, 0x78) + 4;
        } while (*M2C_FIELD(&func_00323168, s32 **, 0x78) != 0);
    }
}

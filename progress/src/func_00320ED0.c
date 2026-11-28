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

M2C_UNK func_004CA640(s32, s32, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_00320EA8;

void func_00320ED0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
            func_004CA640(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x38), 0xC, &func_00320EA8);
        } else {
            func_004CA640(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x38), 8, &func_00320EA8);
        }
        M2C_FIELD(arg0, s32 *, 0x54) = 1;
    }
}

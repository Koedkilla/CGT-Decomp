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

s32 func_00398100(void *);                          /* extern */

void func_00398160(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 8) == 0) {
        M2C_FIELD(arg1, M2C_UNK (**)(s32, s32), 0xC)(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg1, s32 *, 4));
        return;
    }
    if (func_00398100(arg0) == M2C_FIELD(arg1, s32 *, 8)) {
        M2C_FIELD(arg1, M2C_UNK (**)(s32, s32), 0xC)(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg1, s32 *, 4));
    }
}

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

M2C_UNK func_003731A0(s32, s32, M2C_UNK);           /* extern */

s32 func_003718C0(void *arg0, s32 arg1) {
    if (!(((u8) M2C_FIELD(arg0, u8 *, 0x50C9) >> 1) & 1)) {
        return 0x80003000;
    }
    func_003731A0(M2C_FIELD(arg0, s32 *, 0x42C4), arg1 & 0xFF, 0x8000300D);
    return 0;
}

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

M2C_UNK func_003F6B28(s32, s32, M2C_UNK);           /* extern */
s32 func_003FF950();                                /* extern */
M2C_UNK func_003FFCD8(void *, M2C_UNK);             /* extern */

void func_003FFD80(void *arg0, u16 *arg1) {
    if ((*arg1 & 0xFF00) == 0xFF00) {
        if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
            M2C_FIELD(arg0, s32 *, 0x54) = 1;
            M2C_FIELD(arg0, s32 *, 0x50) = func_003FF950();
        }
        func_003FFCD8(arg0, 0x80FFFFFF);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
        func_003F6B28(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x50), 0);
    }
}

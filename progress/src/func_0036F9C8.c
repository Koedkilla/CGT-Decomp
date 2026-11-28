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

M2C_UNK func_00374E08(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_006465E8;
extern M2C_UNK D_00646610;
extern M2C_UNK D_00646638;

void func_0036F9C8(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        func_00374E08(&D_006465E8, 0);
        func_00374E08(&D_00646610, 0);
        func_00374E08(&D_00646638, 0);
    }
}

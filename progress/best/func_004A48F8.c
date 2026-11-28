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

M2C_UNK func_004A47C8();                            /* extern */
M2C_UNK func_004A4800();                            /* extern */
extern M2C_UNK D_0057A670;
extern s32 D_00623304;
extern s32 D_0062330C;
extern s32 D_00623310;
extern M2C_UNK D_007E1B50;

s32 func_004A48F8(s32 arg0, s32 arg1, s32 arg2) {
    func_004A47C8();
    if ((D_00623304 != 0) || (*((arg0 * 0xC) + &D_0057A670) != 2)) {
        func_004A4800();
        return 0;
    }
    M2C_FIELD(&D_007E1B50, s32 *, 0) = arg0;
    M2C_FIELD(&D_007E1B50, s32 *, 4) = arg1;
    D_00623304 = 1;
    D_0062330C = arg2;
    D_00623310 = 0;
    return 1;
}

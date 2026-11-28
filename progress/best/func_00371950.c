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

s32 func_0036CFD0(s32, void *);                     /* extern */
s32 func_0036DF30(void *);                          /* extern */
M2C_UNK func_003745A0(s32);                         /* extern */
extern u8 D_005623E8;

s32 func_00371950(void *arg0) {
    if ((((u8) M2C_FIELD(arg0, u8 *, 0x50C9) >> 1) & 1) == 1) {
        if (func_0036DF30(arg0 + 0x238) == 0) {
            return 0x80003000;
        }
        func_003745A0(M2C_FIELD(arg0, s32 *, 0x42C4));
        return 0;
    }
    return func_0036CFD0(M2C_FIELD(arg0, s32 *, 0x42C0), (D_005623E8 * 0x8C) + arg0);
}

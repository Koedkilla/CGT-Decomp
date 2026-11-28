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

M2C_UNK func_004BE308(s32, s32);                    /* extern */
M2C_UNK func_004BE4A0(s32, s32);                    /* extern */
s32 func_004BE508(s32);                             /* extern */
M2C_UNK func_004BE750(M2C_UNK *);                   /* extern */
extern M2C_UNK D_006182F0;

s32 func_004BE450(s32 arg0) {
    func_004BE750(&D_006182F0);
    func_004BE308(arg0, arg0 + 0x228);
    func_004BE4A0(arg0, func_004BE508(arg0));
    return 1;
}

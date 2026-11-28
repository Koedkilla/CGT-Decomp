/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0019F1B0(s32);                         /* extern */
M2C_UNK func_0019F210(s32);                         /* extern */
s32 func_001A22E8(s32, s32, s32);                   /* extern */
extern M2C_UNK func_003399B8;

s32 func_0019ED78(s32 arg0, s32 arg1) {
    s32 temp_17;

    func_0019F1B0(M2C_FIELD(&func_003399B8, s32 *, 0x1044));
    temp_17 = func_001A22E8(M2C_FIELD(&func_003399B8, s32 *, 0x1044), arg0, arg1);
    func_0019F210(M2C_FIELD(&func_003399B8, s32 *, 0x1044));
    return temp_17;
}

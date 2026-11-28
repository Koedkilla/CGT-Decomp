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

s32 func_002F0AA8(s32, s32, M2C_UNK);               /* extern */
s32 func_002F7A88(void *, s32, f32, f32);           /* extern */
extern void *D_0055F980;

s32 func_00317858(void *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_20;

    temp_20 = M2C_FIELD(D_0055F980, s32 *, 0x78);
    temp_17 = func_002F0AA8(M2C_FIELD(arg0, s32 *, 0x2C), 0, 1);
    M2C_FIELD(D_0055F980, s32 *, 0x78) = 0;
    temp_16 = func_002F7A88(D_0055F980, arg1, fparg0, fparg1);
    M2C_FIELD(D_0055F980, s32 *, 0x78) = temp_20;
    func_002F0AA8(M2C_FIELD(arg0, s32 *, 0x2C), temp_17, 1);
    return temp_16;
}

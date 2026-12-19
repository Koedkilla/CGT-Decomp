/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003DD530(s32 *);                       /* extern */
extern s32 D_0065F318;
extern s32 D_0065F320;
extern s32 D_0065F324;
extern s32 D_0065F328;

s32 func_003DD4E8(s32 arg1, s32 arg2, s32 arg4) {
    D_0065F320 = arg1;
    D_0065F324 = arg2;
    D_0065F318 = arg4;
    D_0065F328 = 0;
    func_003DD530(&D_0065F318);
    return D_0065F328;
}

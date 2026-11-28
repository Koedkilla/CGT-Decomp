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

M2C_UNK func_0032FC98(s32, s32, s32, s32, s32, M2C_UNK, M2C_UNK); /* extern */
s32 func_00345868();                                /* extern */
M2C_UNK func_004C8D88(M2C_UNK *, s32);              /* extern */
extern s32 D_0055F9B0;
extern M2C_UNK D_005F1F40;

void func_001AAF78(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_004C8D88(&D_005F1F40, func_00345868());
    func_0032FC98(D_0055F9B0, arg0, arg1 & 0xFF, arg2 & 0xFF, arg3 & 0xFF, 0, 1);
}

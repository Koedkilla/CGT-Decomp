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

s32 func_0040C9C8(s32);                             /* extern */
M2C_UNK func_0041D778(s32, s32, s32, s32, s32, s32, f32); /* extern */
extern s32 D_0055F994;

s32 func_0040D1B8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 1) {
        func_0041D778(M2C_FIELD(arg0, s32 *, 0xE4), func_0040C9C8(D_0055F994), arg1, arg2, arg3, arg4, fparg0);
    }
    return 1;
}

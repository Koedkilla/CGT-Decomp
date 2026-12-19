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

M2C_UNK func_004C5230();                            /* extern */
s32 func_004C5320(void *, s32 *);                   /* extern */
extern s32 D_007F3FE0;
extern s32 D_007F3FE4;
extern s32 D_007F3FE8;

s32 func_004C52A8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        func_004C5230();
    }
    if (M2C_FIELD(arg0, s32 *, 8) <= 0) {
        return -1;
    }
    D_007F3FE0 = arg1;
    D_007F3FE4 = 0;
    D_007F3FE8 = M2C_FIELD(arg0, s32 *, 8) - 1;
    return func_004C5320(arg0, &D_007F3FE8);
}

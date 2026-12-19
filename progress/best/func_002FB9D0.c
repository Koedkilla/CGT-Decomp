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

M2C_UNK func_002FBA48(s32 *, f32 *);                /* extern */
extern u16 D_0055F784;
extern s32 D_0055F7D4;
extern s32 D_0055F7D8;
extern s32 D_0055F7E0;
extern s32 D_0055F7E4;
extern M2C_UNK *D_0063CA9C;
extern f32 D_0063CAA0;
extern s32 D_0063CAA4;
extern M2C_UNK func_002FB498;

void func_002FB9D0(s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    D_0055F784 += 1;
    D_0055F7D4 = arg2;
    D_0063CAA0 = fparg0;
    D_0055F7E0 = arg3;
    D_0055F7E4 = arg4;
    D_0063CAA4 = arg5;
    D_0063CA9C = &func_002FB498;
    D_0055F7D8 = arg2;
    func_002FBA48(&D_0055F7E0, &D_0063CAA0);
}

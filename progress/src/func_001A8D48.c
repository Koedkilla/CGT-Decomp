/* identical to func_0017B2C8 in SLUS-21045 VN (matched), with its names changed by decompdecomp */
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

M2C_UNK func_00228C88(s32, M2C_UNK, f32);           /* extern */
M2C_UNK func_00228D28(s32, f32);                    /* extern */
s32 func_003192A0(s32, s32);                        /* extern */
extern s32 D_0055F9C0;

void func_001A8D48(s32 arg0, f32 fparg0) {
    s32 temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    func_00228D28(temp_2, fparg0);
    func_00228C88(temp_2, 1, fparg0);
}

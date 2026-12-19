/* identical to func_0016EC10 in SLUS-21045 VN (matched), with its names changed by decompdecomp */
/* identical to func_001A3BF8 in SLUS-21172 CGT PS2 (matched), with its names changed by decompdecomp */
s32 D_0055F9EC;
/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00356720(s32, s32);                    /* extern */
s32 func_00355CC0(s32, s32);                        /* extern */

void func_0019DC20(s32 arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_00355CC0(D_0055F9EC, arg0);
    if (temp_2 != 0) {
        func_00356720(temp_2, arg1);
    }
}

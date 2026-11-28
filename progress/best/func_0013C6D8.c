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

extern M2C_UNK D_00551A10;

void func_0013C6D8(s32 arg1, f32 fparg0) {
    f32 *temp_3;
    s32 *temp_4;

    if (arg1 < 0x11) {
        temp_4 = (arg1 * 8) + (&D_00551A10 + 4);
        *temp_4 += 1;
        return;
    }
    temp_3 = ((arg1 - 1) * 8) + (&D_00551A10 + 4);
    *temp_3 += fparg0;
}

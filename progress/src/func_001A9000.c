/* identical to func_001A9048 (matched), with its names changed by decompdecomp */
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

void *func_00229420(s32);                           /* extern */
s32 func_003192A0(s32, s32);                        /* extern */

s32 func_001A9000(s32 arg0) {
    s32 temp_2_2;
    void *temp_2;

    temp_2_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2_2 == 0) {
        return -1;
    }
    temp_2 = func_00229420(temp_2_2);
    if (temp_2 == NULL) {
        return -1;
    }
    return M2C_FIELD(temp_2, s32 *, 4);
}

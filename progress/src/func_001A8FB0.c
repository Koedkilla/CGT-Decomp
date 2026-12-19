/* identical to func_0017B4B8 in SLUS-21045 VN (matched), with its names changed by decompdecomp */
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

void *func_002293D8(s32, M2C_UNK);                  /* extern */
s32 func_003192A0(s32, s32);                        /* extern */
extern s32 D_0055F9C0;

s32 func_001A8FB0(s32 arg0) {
    s32 temp_2_2;
    void *temp_2;

    temp_2_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2_2 != 0) {
        temp_2 = func_002293D8(temp_2_2, 1);
        if (temp_2 != NULL) {
            return M2C_FIELD(temp_2, s32 *, 4);
        }
    }
    return -1;
}

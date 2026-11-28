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

M2C_UNK func_002E1060(s32);                         /* extern */
s32 func_002E2328(s32, s32);                        /* extern */
extern s32 D_0055F9F4;

s32 func_0011FAE0(s32 arg0) {
    s32 temp_2;

    temp_2 = func_002E2328(D_0055F9F4, arg0);
    if (temp_2 == 0) {
        return 0;
    }
    func_002E1060(temp_2);
    return 1;
}

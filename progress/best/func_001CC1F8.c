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

extern s8 D_0055F920;

s32 func_001CC1F8(void *arg0) {
    s32 var_2;
    void *temp_2;

    if ((M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) || (temp_2 = M2C_FIELD(arg0, void **, 0x4C), var_2 = 1, !(M2C_FIELD(temp_2, f32 (**)(void *), 0x134)(arg0 + M2C_FIELD(temp_2, s16 *, 0x130)) <= M2C_FIELD(arg0, f32 *, 0x2E4)))) {
        var_2 = 0;
    }
    return var_2;
}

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

void func_004257C0(void *arg0) {
    u32 var_6;
    void *var_3;

    M2C_FIELD(arg0, s32 *, 0xAC) = -1;
    var_6 = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0xFFFFFFFF;
    var_3 = M2C_FIELD(arg0, void **, 0x5C);
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    if (M2C_FIELD(arg0, u32 *, 0x48) != 0) {
        do {
            M2C_FIELD(var_3, s32 *, 0x40) = 0;
            var_6 += 1;
            var_3 += 0x70;
        } while (var_6 < (u32) M2C_FIELD(arg0, u32 *, 0x48));
    }
}

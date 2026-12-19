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

extern s32 D_0055F714;

void func_00365EA8(void *arg0, s32 arg1) {
    s64 var_2;
    void *temp_2;
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) D_0055F714;
    if (var_16 != NULL) {
        var_2 = M2C_FIELD(var_16, s64 *, 0xB8);
loop_2:
        if (!(((s64) (var_2 << 0x1A) >> 0x20) & 0xF)) {
            temp_2 = M2C_FIELD(var_16, void **, 0x1C4);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK), 0x74)(var_16 + M2C_FIELD(temp_2, s16 *, 0x70), arg1, 1, 0);
        }
        var_16 = M2C_FIELD(var_16, void **, 0xA4);
        if (var_16 != NULL) {
            var_2 = M2C_FIELD(var_16, s64 *, 0xB8);
            goto loop_2;
        }
    }
}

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

extern void *D_0055CE38;

void func_0029DDB8(s32 arg0, s32 arg1) {
    M2C_UNK (*var_2)(s32, s32, M2C_UNK);
    u32 var_16;
    void *var_17;

    var_17 = D_0055CE38;
    if (var_17 != NULL) {
        do {
            var_16 = M2C_FIELD(var_17, u32 *, 0x14);
            if (var_16 < (u32) M2C_FIELD(var_17, u32 *, 0x18)) {
                var_2 = M2C_FIELD(var_16, M2C_UNK (**)(s32, s32, M2C_UNK), 0x14);
loop_3:
                if (var_2 != NULL) {
                    var_2(arg0, arg1, 0);
                }
                var_16 += 0x34;
                if (var_16 < M2C_FIELD(var_17, u32 *, 0x18)) {
                    var_2 = M2C_FIELD(var_16, M2C_UNK (**)(s32, s32, M2C_UNK), 0x14);
                    goto loop_3;
                }
            }
            var_17 = M2C_FIELD(var_17, void **, 0x1C);
        } while (var_17 != NULL);
    }
}

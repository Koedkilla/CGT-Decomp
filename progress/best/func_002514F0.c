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

void func_002514F0(void *arg0, f32 fparg0, f32 fparg1) {
    M2C_UNK var_6;
    s32 temp_5;
    s32 var_17;
    s32 var_18;
    s32 var_19;
    void *temp_2;
    void *temp_2_2;

    var_17 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x64) > 0) {
        var_19 = 0;
        var_18 = 0;
loop_2:
        temp_2 = var_18 + M2C_FIELD(arg0, s32 *, 0x60);
        var_6 = 0;
        if ((M2C_FIELD(temp_2, s32 *, 0) == M2C_FIELD(arg0, s32 *, 0x84)) || (M2C_FIELD(temp_2, s32 *, 0x24) != 0)) {
            var_6 = 1;
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0x20);
        temp_5 = M2C_FIELD(arg0, s32 *, 0x60) + var_19;
        var_17 += 1;
        var_19 += 0x2C;
        var_18 += 0x2C;
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, f32, f32), 0xE4)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0xE0), temp_5, var_6, fparg0, fparg1);
        if (var_17 < M2C_FIELD(arg0, s32 *, 0x64)) {
            goto loop_2;
        }
    }
}

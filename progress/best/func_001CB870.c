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

s32 func_00242AD8(void *, M2C_UNK);                 /* extern */

void *func_001CB870(void *arg0) {
    s32 temp_17;
    s32 var_4;
    u32 var_19;
    void **var_18;
    void *temp_16;
    void *temp_3;
    void *var_20;
    void *var_2;

    var_19 = 0;
    var_20 = NULL;
    var_18 = M2C_FIELD(arg0, void ***, 0xA18);
loop_1:
    temp_16 = *var_18;
    if ((temp_16 != NULL) && (M2C_FIELD(temp_16, s32 *, 0) == 6)) {
        temp_3 = M2C_FIELD(temp_16, void **, 0x20);
        var_4 = 0;
        if (M2C_FIELD(temp_3, s32 *, 0) == 5) {
            var_4 = ((M2C_FIELD(temp_3, s32 *, 0xEC) ^ 0xA) != 0) ? 0 : 1;
        }
        if (var_4 == 1) {
            var_20 = temp_16;
            goto block_11;
        }
        temp_17 = (M2C_FIELD(temp_16, u16 *, 0x88) + M2C_FIELD(temp_16, s32 *, 0x54)) != 0;
        if ((temp_17 != 1) || (func_00242AD8(temp_16, 1) != temp_17) || (var_2 = temp_16, !(M2C_FIELD(M2C_FIELD(temp_16, void **, 0x20), f32 *, 0x3DC) <= 800.0f))) {
            goto block_11;
        }
    } else {
block_11:
        var_19 += 1;
        var_18 += 4;
        if (var_19 >= 0x28U) {
            var_2 = var_20;
        } else {
            goto loop_1;
        }
    }
    return var_2;
}

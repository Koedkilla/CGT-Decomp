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

M2C_UNK func_0010BEB8(void *, s32, s32, s32, s32 *); /* extern */
M2C_UNK func_0010FA50(void *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0019C8DC(s32, M2C_UNK, M2C_UNK);       /* extern */

s32 func_0010E7C8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 *var_3;
    s32 temp_6;
    s32 var_5;
    s32 var_7;
    u32 *var_5_2;
    u32 var_4;
    void *temp_3;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    func_0019C8DC(arg0 + 0xF0, 0, 0xDA0);
    M2C_FIELD(arg0, s32 **, 0xE88) = arg4;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0xA84) = -1;
    func_0010BEB8(arg0, arg1, arg2, arg3, arg4);
    var_3 = M2C_FIELD(arg0, s32 **, 0xE88);
    var_5 = 0;
    var_7 = 0;
    if (*var_3 == 0) {
        goto block_5;
    }
loop_1:
    temp_6 = var_5 * 8;
    temp_3 = temp_6 + M2C_FIELD(arg0, s32 **, 0xE88);
    var_4 = M2C_FIELD(temp_3, u32 *, 0);
    if (var_4 >= (u32) M2C_FIELD(temp_3, u32 *, 4)) {
        goto block_4;
    }
    var_5_2 = (var_7 * 4) + 0x120 + arg0;
loop_3:
    *var_5_2 = var_4;
    var_7 += 1;
    var_4 += 0x10;
    var_5_2 += 4;
    if (var_4 < (u32) M2C_FIELD((temp_6 + M2C_FIELD(arg0, s32 **, 0xE88)), u32 *, 4)) {
        goto loop_3;
    }
block_4:
    var_5 += 1;
    var_3 = (var_5 * 8) + M2C_FIELD(arg0, s32 **, 0xE88);
    if (*var_3 != 0) {
        goto loop_1;
    }
block_5:
    if (M2C_FIELD(var_3, s32 *, 4) != 0) {
        goto loop_1;
    }
    M2C_FIELD(arg0, s32 *, 0xA80) = var_7;
    func_0010FA50(arg0, 0, 0, var_7);
    return 0;
}

/* machine draft (m2c), tried by autopilot */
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

void func_00331F08(void *arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 temp_2;
    s32 var_2;
    s32 var_4;
    u32 var_3;
    u32 var_8;
    void *temp_4;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_8 = -1U;
    var_3 = 0;
    if (arg1 != M2C_FIELD(arg0, s32 *, 0xA0)) {
        goto loop_3;
    }
    var_8 = 0;
    goto block_6;
loop_3:
    var_3 += 1;
    if (var_3 >= 4U) {
        goto block_6;
    }
    if (arg1 != M2C_FIELD((arg0 + (var_3 * 4)), s32 *, 0xA0)) {
        goto loop_3;
    }
    var_8 = var_3;
block_6:
    var_2 = var_8 < 4U;
    if ((s32) var_8 >= 0) {
        goto block_17;
    }
    var_8 = M2C_FIELD(arg0, u32 *, 0xB0);
    var_4 = 0;
    M2C_FIELD(arg0, u32 *, 0xB0) = -1U;
    if (M2C_FIELD(arg0, s32 *, 0xA0) != -1) {
        goto block_11;
    }
    var_4 = 1;
    if (var_8 == 0) {
        goto block_12;
    }
    M2C_FIELD(arg0, u32 *, 0xB0) = 0U;
    goto block_16;
block_11:
    var_4 += 1;
block_12:
    if (var_4 >= 4) {
        goto block_16;
    }
    if (M2C_FIELD((arg0 + (var_4 * 4)), s32 *, 0xA0) != -1) {
        goto block_11;
    }
    if (var_8 == var_4) {
        goto block_11;
    }
    M2C_FIELD(arg0, u32 *, 0xB0) = (u32) var_4;
block_16:
    var_2 = var_8 < 4U;
block_17:
    if (var_2 == 0) {
        goto block_24;
    }
    M2C_FIELD((arg0 + (var_8 * 4)), s32 *, 0xA0) = arg1;
    temp_2 = M2C_FIELD(arg0, s32 *, 0xB4);
    temp_4 = (var_8 * 0x28) + arg0;
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) ((temp_2 & ~0xF) | (((1 << var_8) | temp_2) & 0xF));
    if (M2C_FIELD(temp_4, s32 *, 0x20) != 0) {
        goto block_20;
    }
    M2C_FIELD(temp_4, f32 *, 0) = fparg0;
    goto block_23;
block_20:
    if (M2C_FIELD(temp_4, s32 *, 0x18) == 0) {
        goto block_24;
    }
    M2C_FIELD(temp_4, f32 *, 0) = fparg0;
    M2C_FIELD(temp_4, f32 *, 4) = fparg1;
    M2C_FIELD(temp_4, f32 *, 8) = fparg2;
    M2C_FIELD(temp_4, s32 *, 0xC) = arg2;
    M2C_FIELD(temp_4, s32 *, 0x18) = 0;
    M2C_FIELD(temp_4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_4, s32 *, 0x14) = 0;
    return;
block_23:
    M2C_FIELD(temp_4, f32 *, 4) = fparg1;
    M2C_FIELD(temp_4, f32 *, 8) = fparg2;
    M2C_FIELD(temp_4, s32 *, 0xC) = arg2;
    M2C_FIELD(temp_4, s32 *, 0x20) = 1;
    M2C_FIELD(temp_4, s32 *, 0x24) = 0;
    M2C_FIELD(temp_4, s32 *, 0x14) = 0;
    M2C_FIELD(temp_4, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_4, s32 *, 0x18) = 0;
block_24:
    return;
}

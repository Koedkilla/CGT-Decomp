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

s32 func_00354378(void *arg0, void *arg1) {
    s32 *temp_8;
    u32 temp_9;
    u32 var_6;
    void *temp_2;
    void *temp_7;

    temp_9 = M2C_FIELD(arg0, u32 *, 0x51C);
    var_6 = 0;
    if (temp_9 != 0) {
loop_1:
        temp_7 = M2C_FIELD(arg1, void **, 4);
        temp_8 = (var_6 * 8) + M2C_FIELD(arg0, s32 *, 0x520);
        var_6 += 1;
        if (M2C_FIELD(temp_8, s32 *, 0) == M2C_FIELD(temp_7, s32 *, 0xB4)) {
            temp_2 = M2C_FIELD(temp_7, void **, 0x1C4);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, u32, void *, s32 *, u32), 0x64)(temp_7 + M2C_FIELD(temp_2, s16 *, 0x60), M2C_FIELD(temp_8, s32 *, 4), var_6, temp_7, temp_8, temp_9);
            return 1;
        }
        if (var_6 >= temp_9) {
            goto block_4;
        }
        goto loop_1;
    }
block_4:
    return 0;
}

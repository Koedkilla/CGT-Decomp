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

s32 func_004C76FC(s32, s32);                        /* extern */
extern s32 D_00643718;
extern u32 D_0064371C;

s32 func_00356AD8(s32 arg0) {
    s32 temp_17;
    u32 var_16;

    var_16 = 0;
    if (D_0064371C != 0) {
loop_2:
        temp_17 = var_16 * 0x90;
        if (func_004C76FC(M2C_FIELD((temp_17 + D_00643718), s32 *, 4), arg0) != 0) {
            var_16 += 1;
            if (var_16 >= (u32) D_0064371C) {
                goto block_7;
            }
            goto loop_2;
        }
        return D_00643718 + temp_17;
    }
block_7:
    return 0;
}

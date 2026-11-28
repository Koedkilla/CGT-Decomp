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

M2C_UNK func_00158D28(void *, u32, s32);            /* extern */
s32 func_004CC268(s32, s32);                        /* extern */
extern s32 D_006285D0;

s32 func_001588C8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_17;
    u32 var_16;
    void *temp_3;

    if (arg1 != 0) {
        var_16 = 0;
        if (M2C_FIELD(arg0, u32 *, 8) != 0) {
            var_17 = 0;
loop_3:
            if (func_004CC268(arg1, D_006285D0 + var_17 + 4) != 0) {
                var_16 += 1;
                var_17 += 0x7C;
                if (var_16 >= (u32) M2C_FIELD(arg0, u32 *, 8)) {
                    goto block_8;
                }
                goto loop_3;
            }
            temp_3 = var_17 + D_006285D0;
            M2C_FIELD(temp_3, s32 *, 0x38) = (s32) (M2C_FIELD(temp_3, s32 *, 0x38) | 2);
            func_00158D28(arg0, var_16, arg2);
            return 1;
        }
    }
block_8:
    func_00158D28(arg0, -1U, 0);
    return 0;
}

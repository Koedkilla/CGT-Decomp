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

M2C_UNK func_002D5FA8(s32);                         /* extern */
M2C_UNK func_0035CD88(void *, s32);                 /* extern */
s32 func_004BD878(s32);                             /* extern */
M2C_UNK func_004BD8B8(s32);                         /* extern */
M2C_UNK func_004BEFA0(void *);                      /* extern */
M2C_UNK func_004C71CC(s32, s32, s32);               /* extern */

s32 func_002D6DC8(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2_2;
    u32 temp_3;
    u32 var_17;
    void *temp_16_2;
    void *temp_17;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, u32 *, 0x3D0);
    if (arg1 >= temp_3) {
        var_2 = 0;
        if (arg1 == temp_3) {
            var_17 = arg1;
            temp_2 = func_004BD878((arg1 + 1) * 0x150);
            var_16 = temp_2;
            if (arg1 != -1U) {
                do {
                    var_17 -= 1;
                    func_002D5FA8(var_16);
                    var_16 += 0x150;
                } while (var_17 != -1U);
            }
            temp_2_2 = M2C_FIELD(arg0, u32 *, 0x3D0);
            if (temp_2_2 != 0) {
                func_004C71CC(temp_2, M2C_FIELD(arg0, s32 *, 0), temp_2_2 * 0x150);
                temp_4 = M2C_FIELD(arg0, s32 *, 0);
                if (temp_4 != 0) {
                    func_004BD8B8(temp_4);
                }
            }
            M2C_FIELD(arg0, s32 *, 0) = temp_2;
            temp_3_2 = arg0 + 0x10;
            M2C_FIELD(temp_3_2, s32 *, 0x3C0) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x3C0) + 1);
            goto block_9;
        }
    } else {
block_9:
        temp_16 = arg1 * 0x50;
        temp_16_2 = arg0 + temp_16;
        temp_17 = arg0 + (temp_16 + 0x10);
        M2C_FIELD(temp_16_2, s32 *, 0x14) = 1;
        func_004BEFA0(temp_17 + 0x10);
        func_0035CD88(temp_17, arg2);
        func_004BEFA0(temp_16_2 + 0x20);
        var_2 = 1;
    }
    return var_2;
}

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

s32 func_00410B80(s32, s8);                         /* extern */

void func_002F0918(void *arg0, s32 arg1) {
    s32 var_3;
    s8 temp_17;
    u32 temp_3;
    u64 temp_3_2;
    u64 temp_4;
    u64 temp_5;
    void *var_2;

    temp_17 = arg1 & 0xFF;
    if (!(func_00410B80(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s32 *, 0x28), temp_17) & 4)) {
        temp_5 = M2C_FIELD(arg0, u64 *, 0xB8);
        temp_4 = temp_5 >> 0x20;
        var_3 = 0;
        if (temp_4 & 0xFFFF & 0xF) {
            var_2 = arg0;
loop_3:
            if (M2C_FIELD(var_2, u8 *, 0x140) != temp_17) {
                var_3 += 1;
                var_2 = arg0 + var_3;
                if (var_3 >= (temp_4 & 0xFFFF & 0xF)) {
                    goto block_5;
                }
                goto loop_3;
            }
        } else {
block_5:
            temp_3 = (temp_5 >> 0x20) & 0xFFFF & 0xF;
            if (temp_3 < 6U) {
                M2C_FIELD((arg0 + temp_3), s8 *, 0x140) = temp_17;
                temp_3_2 = M2C_FIELD(arg0, u64 *, 0xB8);
                M2C_FIELD(arg0, u64 *, 0xB8) = (u64) ((temp_3_2 & ((0x87FFFFFF << 5) | 0x1F)) | (((((temp_3_2 >> 0x20) & 0xFFFF & 0xF) + 1) & 0xF) << 0x20));
            }
        }
    }
}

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

M2C_UNK func_0010E178(void *, s32);                 /* extern */
M2C_UNK func_0010E518(void *, s32, u32, s32, s32, s32, s32, s32); /* extern */

void func_0010E610(void *arg0, s32 arg1, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_3;
    s32 temp_5;
    s32 var_10;
    s32 var_11;
    s32 var_7;
    s32 var_8;
    s32 var_9;
    u16 temp_2;
    u32 var_6;
    u8 temp_3_2;
    void *temp_4;

    var_7 = arg3;
    var_8 = arg4;
    var_9 = arg5;
    var_10 = arg6;
    var_11 = arg7;
    temp_5 = arg1 & 0xFF;
    var_6 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x68) != 0) {
        var_11 = 0xFFFF;
        var_8 = (M2C_FIELD(arg0, u8 *, 0x52) & 0x7F) * 0x30;
        var_10 = 1;
        var_9 = 0xB;
        var_7 = 0;
        do {
            temp_4 = var_7 + M2C_FIELD(arg0, s32 *, 0x78);
            temp_2 = M2C_FIELD((temp_4 + var_8), u16 *, 4);
            temp_3 = temp_2 & 0xFFFF;
            if (temp_3 != 0xFFFF) {
                if ((u32) (temp_2 - 2) < 2U) {
                    if (temp_5 == 0) {
                        M2C_FIELD(arg0, u8 *, 0x52) = (u8) (M2C_FIELD(arg0, u8 *, 0x52) & 0x7E);
                        M2C_FIELD(temp_4, u8 *, 0x18C) = (u8) (M2C_FIELD(temp_4, u8 *, 0x18C) & 0xFD);
                    } else {
                        temp_3_2 = M2C_FIELD(arg0, u8 *, 0x52);
                        if (!(temp_3_2 & 0x80)) {
                            M2C_FIELD(arg0, u8 *, 0x52) = (u8) (temp_3_2 & 0xFE);
                            goto block_12;
                        }
                    }
                } else if ((temp_3 != 1) && (temp_3 != 0xB)) {
block_12:
                    M2C_FIELD(temp_4, u8 *, 0x18C) = (u8) (M2C_FIELD(temp_4, u8 *, 0x18C) & 0xFD);
                }
            }
            var_6 += 1;
            var_7 += 0x198;
        } while (var_6 < (u32) M2C_FIELD(arg0, u32 *, 0x68));
    }
    func_0010E518(arg0, temp_5, var_6, var_7, var_8, var_9, var_10, var_11);
    func_0010E178(arg0, M2C_FIELD(arg0, s32 *, 0x54));
}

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

M2C_UNK func_003B57A0(s32);                         /* extern */
M2C_UNK func_003B57B0(s32);                         /* extern */
M2C_UNK func_003B57C8(s32);                         /* extern */
M2C_UNK func_003B5820(s32);                         /* extern */
M2C_UNK func_003B5838(s32, s32);                    /* extern */
M2C_UNK func_003B5900(s32, s32);                    /* extern */
M2C_UNK func_003B5910(s32, s32);                    /* extern */

void func_003A7048(void *arg0) {
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_5;
    s32 var_2;
    s32 var_2_2;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x164);
    temp_17 = M2C_FIELD(arg0, u16 *, 0x168) | M2C_FIELD(arg0, u16 *, 0x16A);
    temp_18 = temp_5 & 0x1F;
    temp_17_2 = !(temp_5 & 0x100) ? (temp_17 | 0xC) : temp_17;
    if (temp_18 != temp_17_2) {
        temp_2 = temp_5 & 0x10;
        if (temp_17_2 & 0x10) {
            var_2 = temp_17_2 & 8;
            if (temp_2 == 0) {
                func_003B5900(M2C_FIELD(arg0, s32 *, 0x188), temp_5);
                goto block_6;
            }
        } else {
            var_2 = temp_17_2 & 8;
            if (temp_2 != 0) {
                func_003B5910(M2C_FIELD(arg0, s32 *, 0x188), temp_5);
block_6:
                var_2 = temp_17_2 & 8;
            }
        }
        temp_2_2 = temp_18 & 8;
        if (var_2 != 0) {
            var_2_2 = temp_17_2 & 4;
            if (temp_2_2 == 0) {
                func_003B5820(M2C_FIELD(arg0, s32 *, 0x188));
                goto block_12;
            }
        } else {
            var_2_2 = temp_17_2 & 4;
            if (temp_2_2 != 0) {
                func_003B57C8(M2C_FIELD(arg0, s32 *, 0x188));
                func_003B5838(M2C_FIELD(arg0, s32 *, 0x188), M2C_FIELD(arg0, s32 *, 0x150));
block_12:
                var_2_2 = temp_17_2 & 4;
            }
        }
        temp_2_3 = temp_18 & 4;
        if (var_2_2 != 0) {
            if (temp_2_3 == 0) {
                func_003B57B0(M2C_FIELD(arg0, s32 *, 0x188));
            }
        } else if (temp_2_3 != 0) {
            func_003B57A0(M2C_FIELD(arg0, s32 *, 0x188));
        }
        M2C_FIELD(arg0, s32 *, 0x164) = (s32) ((M2C_FIELD(arg0, s32 *, 0x164) & 0xFFFFFFE0) | temp_17_2);
    }
}

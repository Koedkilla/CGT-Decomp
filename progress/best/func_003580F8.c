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

M2C_UNK func_0032FBB0(s32, s32, s32, s32, s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_003FFCD8(s32, s32);                    /* extern */
s32 func_003FFF60(s32);                             /* extern */
M2C_UNK func_00401778(s32, M2C_UNK *, s32 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_00402FE8(s32, M2C_UNK *, s32 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004C9058(M2C_UNK *, M2C_UNK *, void *); /* extern */
extern M2C_UNK D_00605010;

void func_003580F8(void *arg0) {
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    M2C_UNK sp50;
    M2C_UNK *temp_5_4;
    s32 temp_16;
    s32 temp_20;
    s32 temp_3;
    s32 temp_5_2;
    s32 temp_6;
    s32 temp_8;
    s32 var_19;
    s32 var_21;
    s32 var_22;
    u32 temp_18;
    u32 temp_5;
    u32 var_18;
    u32 var_18_2;
    void *temp_3_2;
    void *temp_5_3;

    var_19 = 0;
    var_22 = 0;
    temp_20 = func_003FFF60(M2C_FIELD(arg0, s32 *, 0xC));
    if (M2C_FIELD(arg0, s32 *, 0x848) != 0) {
        temp_5 = M2C_FIELD(arg0, u32 *, 0x81C);
        var_18 = 0;
        if (temp_5 != 0) {
            do {
                temp_3 = var_18 * 0x14;
                var_18 += 1;
                var_19 = (M2C_FIELD((temp_3 + M2C_FIELD(arg0, s32 *, 0x14)), s32 *, 4) != 0) ? (var_19 + 1) : var_19;
            } while (var_18 < temp_5);
        }
        temp_8 = (M2C_FIELD(arg0, s32 *, 0x84C) == 0) ? var_19 : (var_19 + 1);
        M2C_FIELD(arg0, s32 *, 0x840) = var_19;
        if (temp_8 > 0) {
            func_0032FBB0(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x834) - 2, M2C_FIELD(arg0, s32 *, 0x838) - M2C_FIELD(arg0, s32 *, 0x83C), M2C_FIELD(arg0, s32 *, 0x828) + 2, temp_8 * temp_20, 0x34, 0x57, 0x1B, 0xFF, 0x58, 0x71, 0x45, 0xFF, 0);
        }
        temp_5_2 = M2C_FIELD(arg0, s32 *, 0x834) - 2;
        temp_6 = M2C_FIELD(arg0, s32 *, 0x838) - M2C_FIELD(arg0, s32 *, 0x83C);
        sp40 = temp_5_2;
        sp48 = temp_5_2 + M2C_FIELD(arg0, s32 *, 0x828) + 2;
        sp44 = temp_6 - 9;
        sp4C = temp_6 + temp_20 + 2;
        if (var_19 != 0) {
            var_18_2 = M2C_FIELD(arg0, u32 *, 0x820);
            var_21 = 0;
            do {
                temp_16 = var_18_2 * 0x14;
                temp_3_2 = temp_16 + M2C_FIELD(arg0, s32 *, 0x14);
                if (M2C_FIELD(temp_3_2, s32 *, 4) != 0) {
                    func_003FFCD8(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_3_2, s32 *, 0xC));
                    temp_5_3 = temp_16 + M2C_FIELD(arg0, s32 *, 0x14);
                    temp_5_4 = M2C_FIELD(temp_5_3, M2C_UNK **, 0);
                    if (M2C_FIELD(temp_5_3, s32 *, 0x10) == 0) {
                        func_00401778(M2C_FIELD(arg0, s32 *, 0xC), temp_5_4, &sp40, 1, 0, 1, 0, 0, 0, -1, 0, 0xFFFF, 0, 0);
                    } else {
                        func_00402FE8(M2C_FIELD(arg0, s32 *, 0xC), temp_5_4, &sp40, 1, 0, 1, 0, 0);
                    }
                    var_21 += 1;
                    sp4C += temp_20;
                    sp44 += temp_20;
                }
                temp_18 = var_18_2 + 1;
                var_22 = ((var_21 ^ var_19) == 0) ? 1 : var_22;
                var_18_2 = ((u32) (M2C_FIELD(arg0, u32 *, 0x81C) - 1) < temp_18) ? 0U : temp_18;
            } while (var_22 == 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x84C) != 0) {
            func_003FFCD8(M2C_FIELD(arg0, s32 *, 0xC), 0x80FFFFFF);
            func_004C9058(&sp50, &D_00605010, arg0 + ((M2C_FIELD(arg0, s32 *, 0x810) * 0xFF) + 0x18));
            func_00402FE8(M2C_FIELD(arg0, s32 *, 0xC), &sp50, &sp40, 1, 0, 1, 0, 0);
        }
    }
}

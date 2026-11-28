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

M2C_UNK func_00399428();                            /* extern */
M2C_UNK func_0039A828();                            /* extern */
M2C_UNK func_003A0A38();                            /* extern */
M2C_UNK func_003A3928();                            /* extern */
M2C_UNK func_003A4490();                            /* extern */
M2C_UNK func_003A7600();                            /* extern */
M2C_UNK func_003A78A0();                            /* extern */
M2C_UNK func_003A7B40();                            /* extern */
M2C_UNK func_003A8450();                            /* extern */
M2C_UNK func_003AAA50();                            /* extern */
M2C_UNK func_003B1270();                            /* extern */
extern M2C_UNK D_00652660;

void func_00395B10(void) {
    s32 var_2;
    s32 var_3;

    if (M2C_FIELD(&D_00652660, s32 *, 0) == 0) {
        func_003A4490();
        func_003A8450();
        func_00399428();
        func_003A7B40();
        func_003A0A38();
        func_003A3928();
        func_003A7600();
        func_0039A828();
        func_003A78A0();
        func_003B1270();
        func_003AAA50();
        M2C_FIELD(&D_00652660, s32 *, 0x458) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x45C) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x464) = 0xFFFFFFFF;
        var_3 = 0;
        M2C_FIELD(&D_00652660, s32 *, 4) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x460) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x468) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x34) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x10) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x14) = 0;
        M2C_FIELD(&D_00652660, s32 *, 8) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0xC) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x18) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x24) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x1C) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x30) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x2C) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x20) = 0;
        var_2 = 0 * 4;
        do {
            var_3 += 1;
            M2C_FIELD((&D_00652660 + var_2), s32 *, 0x38) = 0;
            var_2 = var_3 * 4;
        } while (var_3 < 4);
    }
    M2C_FIELD(&D_00652660, s32 *, 0) = (s32) (M2C_FIELD(&D_00652660, s32 *, 0) + 1);
}

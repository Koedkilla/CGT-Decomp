/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00395D88();                            /* extern */
M2C_UNK func_003994E8();                            /* extern */
M2C_UNK func_0039AC00();                            /* extern */
M2C_UNK func_003A0B28();                            /* extern */
M2C_UNK func_003A39E8();                            /* extern */
M2C_UNK func_003A4550();                            /* extern */
M2C_UNK func_003A76B8();                            /* extern */
M2C_UNK func_003A78F0();                            /* extern */
M2C_UNK func_003A7C00();                            /* extern */
M2C_UNK func_003A84F8();                            /* extern */
M2C_UNK func_003AAB10();                            /* extern */
M2C_UNK func_003B1300();                            /* extern */
extern M2C_UNK D_00652660;

void func_00395C18(void) {
    s32 temp_2;

    func_00395D88();
    temp_2 = M2C_FIELD(&D_00652660, s32 *, 0) - 1;
    M2C_FIELD(&D_00652660, s32 *, 0) = temp_2;
    if (temp_2 == 0) {
        M2C_FIELD(&D_00652660, s32 *, 0x2C) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x10) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x14) = 0;
        M2C_FIELD(&D_00652660, s32 *, 8) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0xC) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x18) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x34) = 0;
        M2C_FIELD(&D_00652660, s32 *, 0x30) = 0;
        func_003A4550();
        func_003A84F8();
        func_003994E8();
        func_003A7C00();
        func_003A0B28();
        func_003A39E8();
        func_003A76B8();
        func_0039AC00();
        func_003A78F0();
        func_003B1300();
        func_003AAB10();
    }
}

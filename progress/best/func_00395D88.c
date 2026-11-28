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

M2C_UNK func_0039E770();                            /* extern */
M2C_UNK func_003A4590();                            /* extern */
M2C_UNK func_003AAB30();                            /* extern */
extern M2C_UNK D_00652660;

void func_00395D88(void) {
    s32 var_2;
    s32 var_2_2;
    u32 var_3;
    u32 var_3_2;

    if (M2C_FIELD(&D_00652660, s32 *, 4) != 0) {
        var_3 = 0;
        if (M2C_FIELD(&D_00652660, u32 *, 0x458) != 0) {
            var_2 = 0 * 4;
            do {
                var_3 += 1;
                M2C_FIELD((&D_00652660 + var_2), s32 *, 0x48) = 0;
                var_2 = var_3 * 4;
            } while (var_3 < (u32) M2C_FIELD(&D_00652660, u32 *, 0x458));
        }
        func_003A4590();
        func_0039E770();
        var_3_2 = 0;
        M2C_FIELD(&D_00652660, u32 *, 0x458) = 0U;
        if (M2C_FIELD(&D_00652660, u32 *, 0x45C) != 0) {
            var_2_2 = 0 * 4;
            do {
                var_3_2 += 1;
                M2C_FIELD((&D_00652660 + var_2_2), s32 *, 0x448) = 0;
                var_2_2 = var_3_2 * 4;
            } while (var_3_2 < (u32) M2C_FIELD(&D_00652660, u32 *, 0x45C));
        }
        func_003AAB30();
        M2C_FIELD(&D_00652660, s32 *, 4) = 0;
        M2C_FIELD(&D_00652660, u32 *, 0x45C) = 0U;
    }
}

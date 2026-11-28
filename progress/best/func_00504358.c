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

M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004D8398(M2C_UNK);                     /* extern */
s32 func_004D89E0(M2C_UNK *, s32, M2C_UNK);         /* extern */
extern M2C_UNK D_0083F0C0;

s32 func_00504358(void) {
    s32 var_2;

    func_004D8398(0);
    func_004C7374(&D_0083F0C0, 0, 0x28);
loop_1:
    if (func_004D89E0(&D_0083F0C0, 0x61766973, 0) >= 0) {
        if (M2C_FIELD(&D_0083F0C0, s32 *, 0x24) != 0) {
            return 0;
        }
        var_2 = 0xFFFB;
loop_10:
        if (var_2 != -1) {
            var_2 -= 4;
            goto loop_10;
        }
        goto loop_1;
    }
loop_4:
    goto loop_4;
}

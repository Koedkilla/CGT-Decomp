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

M2C_UNK func_001259B8(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK, s32, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_00125AA8(M2C_UNK *);                   /* extern */
extern M2C_UNK D_F54640;
extern M2C_UNK func_0012D6D0;
extern M2C_UNK func_0012D810;
extern M2C_UNK func_003271F0;

void func_0012D908(void *arg1) {
    M2C_UNK sp10;
    s32 sp90;
    M2C_UNK *spBC;
    M2C_UNK *spC0;
    s32 *temp_3;
    s32 temp_3_2;
    s32 var_6;
    s32 var_9;

    var_9 = 0;
    if ((u32) (*(s32 *)0xF54618 - 2) >= 2U) {
        var_6 = 0;
        if ((M2C_FIELD(&func_003271F0, s32 *, 0x90) + 1) > 0) {
            do {
                temp_3 = (var_6 * 4) + &D_F54640;
                var_6 += 1;
                var_9 += *temp_3;
            } while (var_6 < (M2C_FIELD(&func_003271F0, s32 *, 0x90) + 1));
        }
        if (var_9 >= 0x241) {
            temp_3_2 = var_9 - 0x230;
            if (M2C_FIELD(arg1, s32 *, 0x1C) == (M2C_FIELD(&func_003271F0, s32 *, 0x94) + 1)) {
                M2C_FIELD(&func_003271F0, s32 *, 0x94) = temp_3_2;
                func_001259B8(&sp10, *(s32 *)0xF54630, 1, 0x5A, temp_3_2, 0xA, 0x260 - var_9, 0x150, 0, 0);
                spBC = &func_0012D6D0;
                spC0 = &func_0012D810;
                sp90 = 0;
                func_00125AA8(&sp10);
                *(s32 *)0xF54648 = 2;
            }
        }
    }
}

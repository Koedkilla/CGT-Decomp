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

M2C_UNK func_001259B8(M2C_UNK *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_00125AA8(M2C_UNK *);                   /* extern */
extern M2C_UNK D_F54640;
extern M2C_UNK func_0012D6D0;
extern M2C_UNK func_0012D7C8;
extern M2C_UNK func_003271F0;

void func_0012D810(void *arg1) {
    M2C_UNK sp10;
    M2C_UNK *spBC;
    M2C_UNK *spC0;
    s32 *temp_3;
    s32 *var_9;
    s32 var_10;
    s32 var_6;

    var_10 = 0;
    if ((u32) (*(s32 *)0xF54618 - 2) >= 2U) {
        var_6 = 0;
        if ((M2C_FIELD(&func_003271F0, s32 *, 0x90) + 1) > 0) {
            var_9 = &func_003271F0 + 0x94;
            do {
                temp_3 = (var_6 * 4) + &D_F54640;
                var_6 += 1;
                var_10 += *temp_3;
            } while (var_6 < (M2C_FIELD(&func_003271F0, s32 *, 0x90) + 1));
        } else {
            var_9 = &func_003271F0 + 0x94;
        }
        if (M2C_FIELD(arg1, s32 *, 0x1C) == (*var_9 + 1)) {
            *var_9 = 0x14;
            func_001259B8(&sp10, *(s32 *)0xF54630, 1, 0xF0, 0x14, 0xA, -var_10, 0x150, 0, 0);
            spBC = &func_0012D6D0;
            spC0 = &func_0012D7C8;
            func_00125AA8(&sp10);
            *(s32 *)0xF54648 = 3;
        }
    }
}

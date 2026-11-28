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

extern M2C_UNK D_00616650;
extern M2C_UNK D_00616660;

void func_004A4670(void *arg0, s8 *arg1) {
    s32 temp_3;
    s32 var_3;
    s32 var_3_2;
    s32 var_9;
    s8 *var_8;
    u16 var_3_3;
    u8 var_4;
    void *var_2;
    void *var_7;

    var_7 = arg0;
    var_8 = arg1;
    var_9 = 0x30;
    var_2 = var_7;
    var_3 = 0x1F;
    do {
        M2C_FIELD(var_2, s8 *, 0) = 0;
        var_3 -= 1;
        M2C_FIELD(var_2, s8 *, 1) = 0;
        var_2 = var_2 + 1 + 1;
    } while (var_3 >= 0);
    var_4 = (u8) *var_8;
    if (*var_8 != 0) {
        do {
            var_3_2 = 0;
            var_8 += 1;
            if ((u32) ((s8) var_4 - 0x20) < 0x10U) {
                var_3_2 = 1;
            } else if ((u32) ((s8) var_4 - 0x30) < 0xAU) {
                var_9 = 0;
            } else if ((u32) ((s8) var_4 - 0x3A) < 7U) {
                var_3_2 = 0xB;
            } else if ((u32) ((s8) var_4 - 0x41) < 0x1AU) {
                var_9 = 1;
            } else if ((u32) ((s8) var_4 - 0x5B) < 6U) {
                var_3_2 = 0x25;
            } else if ((u32) ((s8) var_4 - 0x61) < 0x1AU) {
                var_9 = 2;
            } else {
                var_3_2 = ((u32) ((s8) var_4 - 0x7B) > 3U) ? 0 : 0x3F;
            }
            if (var_3_2 != 0) {
                var_3_3 = *((((s8) var_4 - (var_3_2 + 0x1F)) * 2) + &D_00616660);
            } else {
                temp_3 = var_9 * 4;
                var_3_3 = (*(temp_3 + &D_00616650) + (s8) var_4) - *(temp_3 + (&D_00616650 + 2));
            }
            M2C_FIELD(var_7, s8 *, 0) = (s8) (var_3_3 >> 8);
            M2C_FIELD(var_7, s8 *, 1) = (s8) var_3_3;
            var_7 = var_7 + 1 + 1;
            var_4 = (u8) *var_8;
        } while (*var_8 != 0);
    }
}

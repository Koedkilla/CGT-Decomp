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

M2C_UNK func_005069F8(s32, M2C_UNK *);              /* extern */
M2C_UNK func_00510010(s32, s32, s32);               /* extern */
extern M2C_UNK D_007A8B40;

void func_00467948(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_3;
    s32 var_4;
    s32 var_5;
    s32 var_5_2;
    s32 var_6;
    s32 var_7;
    u8 *var_6_2;

    var_6 = arg2;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &D_007A8B40;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x10);
    var_4 = arg1;
    switch (temp_3) {
    case 32:
        var_6 = M2C_FIELD(arg0, s32 *, 8) * 4;
        break;
    case 24:
        var_6 = M2C_FIELD(arg0, s32 *, 8) * 3;
        break;
    case 16:
        var_6 = M2C_FIELD(arg0, s32 *, 8) * 2;
        break;
    case 8:
        var_6 = M2C_FIELD(arg0, s32 *, 8);
        break;
    case 4:
        var_6 = (s32) M2C_FIELD(arg0, s32 *, 8) / 2;
        break;
    }
    if (arg1 == 0) {
        var_4 = M2C_FIELD(arg0, s32 *, 0);
    }
    var_5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        do {
            temp_2 = var_5 * 4;
            var_5 += 1;
            *(temp_2 + M2C_FIELD(arg0, M2C_UNK **, 0x1C)) = var_4;
            var_4 += var_6;
        } while (var_5 < M2C_FIELD(arg0, s32 *, 0xC));
    }
    func_00510010(M2C_FIELD(arg0, s32 *, 0x20), var_5, var_6);
    func_005069F8(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, M2C_UNK **, 0x1C));
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0x20) {
        var_5_2 = 0;
        if (M2C_FIELD(arg0, s32 *, 0xC) > 0) {
            do {
                var_7 = 0;
                var_6_2 = *((var_5_2 * 4) + M2C_FIELD(arg0, M2C_UNK **, 0x1C)) + 3;
                if (M2C_FIELD(arg0, s32 *, 8) > 0) {
                    do {
                        var_7 += 1;
                        *var_6_2 = (u8) ((s32) (*var_6_2 << 7) / 255);
                        var_6_2 += 4;
                    } while (var_7 < M2C_FIELD(arg0, s32 *, 8));
                }
                var_5_2 += 1;
            } while (var_5_2 < M2C_FIELD(arg0, s32 *, 0xC));
        }
    }
}

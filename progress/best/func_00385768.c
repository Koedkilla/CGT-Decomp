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

s32 func_00385510(s32);                             /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
s32 func_004BD800(s32, M2C_UNK);                    /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_00538D08(M2C_UNK);                         /* extern */
M2C_UNK func_0054C9A8(void *);                      /* extern */
extern M2C_UNK D_005E08C8;
extern s32 D_006521E0;

void *func_00385768(void *arg0) {
    s32 *var_17;
    s32 *var_2;
    s32 temp_17;
    s32 var_19;
    s32 var_2_2;
    s32 var_3;

    M2C_FIELD(arg0, M2C_UNK **, 0x214) = &D_005E08C8;
    func_004C7374(arg0 + 4, 0, 0xAC);
    var_2 = arg0 + 0xD8;
    var_3 = 0;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 += 4;
    } while (var_3 != -1);
    var_19 = 0;
    func_0054C9A8(arg0 + 0x200);
    func_0054C9A8(arg0 + 0x208);
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    do {
        temp_17 = var_19 * 4;
        M2C_FIELD((temp_17 + arg0), s32 *, 0xD8) = func_004BD800(func_00538D08(0xA) * 4, 0x83);
        var_2_2 = func_00538D08(0xA) - 1;
        var_17 = M2C_FIELD((temp_17 + arg0), s32 **, 0xD8);
        if (var_2_2 != -1) {
            do {
                *var_17 = 0;
                var_2_2 -= 1;
                var_17 += 4;
            } while (var_2_2 != -1);
        }
        var_19 += 1;
    } while (var_19 == 0);
    D_006521E0 = func_00385510(func_004BD7E0(0x6FC0, 0x83));
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    func_004C7374(arg0 + 0xE0, 0, 0x118);
    M2C_FIELD(arg0, s8 *, 0x1F8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F9) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    return arg0;
}

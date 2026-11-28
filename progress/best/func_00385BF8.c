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

M2C_UNK func_00385520(s32, M2C_UNK);                /* extern */
M2C_UNK func_004BD898(void *);                      /* extern */
M2C_UNK func_004BD8B8(s32);                         /* extern */
extern M2C_UNK D_005E08C8;
extern s32 D_006521E0;

void func_00385BF8(void *arg0, s32 arg1) {
    s32 *var_16;
    s32 *var_16_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_17;
    void *temp_16;
    void *var_17_2;

    var_16 = arg0 + 0xD8;
    var_17 = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x214) = &D_005E08C8;
    do {
        temp_4 = *var_16;
        var_17 += 1;
        if (temp_4 != 0) {
            func_004BD8B8(temp_4);
            *var_16 = 0;
        }
        var_16 += 4;
    } while (var_17 == 0);
    var_17_2 = arg0 + 0xD8;
    if (D_006521E0 != 0) {
        func_00385520(D_006521E0, 3);
        D_006521E0 = 0;
        var_17_2 = arg0 + 0xD8;
    }
    if (var_17_2 != NULL) {
        temp_16 = arg0 + 0xDC;
        var_16_2 = temp_16 - 4;
        if (var_17_2 != temp_16) {
            do {
                temp_4_2 = *var_16_2;
                if (temp_4_2 != 0) {
                    func_004BD8B8(temp_4_2);
                }
                var_16_2 -= 4;
            } while (var_17_2 != var_16_2);
        }
    }
    if (arg1 & 1) {
        func_004BD898(arg0);
    }
}

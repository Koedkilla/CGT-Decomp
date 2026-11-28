/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00469370(s32);                         /* extern */
M2C_UNK func_0046E848(s32);                         /* extern */
M2C_UNK func_004BD898(void *);                      /* extern */

void func_00480888(void *arg0, s32 arg1) {
    s32 temp_4_2;
    s32 temp_4_3;
    s32 var_17;
    s32 var_18;
    s32 var_3;
    s32 var_3_2;
    void **temp_17;
    void **temp_18;
    void *temp_2;
    void *temp_3;
    void *temp_4;

    var_17 = 0;
    var_3 = 0 * 4;
    do {
        temp_18 = arg0 + 4 + var_3;
        temp_3 = *temp_18;
        if (temp_3 != NULL) {
            temp_2 = M2C_FIELD(temp_3, void **, 0x60);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0xC)(temp_3 + M2C_FIELD(temp_2, s16 *, 8), 3);
            *temp_18 = NULL;
        }
        var_17 += 1;
        var_3 = var_17 * 4;
    } while (var_17 < 0xE);
    var_18 = 0;
    var_3_2 = 0 * 4;
    do {
        temp_17 = arg0 + 0x3C0 + var_3_2;
        temp_4 = *temp_17;
        var_18 += 1;
        if (temp_4 != NULL) {
            func_004BD898(temp_4);
            *temp_17 = NULL;
        }
        var_3_2 = var_18 * 4;
    } while (var_18 <= 0);
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x360);
    if (temp_4_2 != 0) {
        func_00469370(temp_4_2);
        M2C_FIELD(arg0, s32 *, 0x360) = 0;
    }
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x344);
    if (temp_4_3 != 0) {
        func_0046E848(temp_4_3);
        M2C_FIELD(arg0, s32 *, 0x344) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x340) = -1;
    M2C_FIELD(arg0, s32 *, 0x33C) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x348) = 0;
    if (arg1 & 1) {
        func_004BD898(arg0);
    }
}

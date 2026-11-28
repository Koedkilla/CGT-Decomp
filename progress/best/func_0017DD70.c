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

M2C_UNK func_0017B120(s32 *);                       /* extern */
M2C_UNK func_0017F748(s32 *);                       /* extern */
M2C_UNK func_0017FB28(s32 *);                       /* extern */
s32 func_00181880();                                /* extern */
M2C_UNK func_00228B80(void *);                      /* extern */
s32 *func_004BD800(M2C_UNK, M2C_UNK);               /* extern */
M2C_UNK ovl_netgui_a_func_0017B1A8(void *);         /* extern */

void func_0017DD70(void *arg0) {
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_2_3;
    s32 *var_16;
    s32 *var_16_2;
    s32 *var_16_3;
    s32 temp_3;
    s32 var_17;
    s32 var_17_2;
    s32 var_17_3;
    s32 var_2;
    s32 var_2_2;
    u32 var_16_4;
    u32 var_19;
    u32 var_2_3;
    void *temp_16;
    void *temp_17;
    void *temp_3_2;

    var_17 = 0x18;
    temp_2 = func_004BD800(0xE10, 0x84);
    var_16 = temp_2;
    do {
        *var_16 = 0;
        func_0017F748(var_16);
        var_17 -= 1;
        var_16 += 0x90;
    } while (var_17 != -1);
    M2C_FIELD(arg0, s32 **, 0) = temp_2;
    var_17_2 = 0xF;
    temp_2_2 = func_004BD800(0xB00, 0x84);
    var_16_2 = temp_2_2;
    do {
        *var_16_2 = 0;
        func_0017B120(var_16_2);
        var_17_2 -= 1;
        var_16_2 += 0xB0;
    } while (var_17_2 != -1);
    M2C_FIELD(arg0, s32 **, 4) = temp_2_2;
    var_17_3 = 0x40;
    temp_2_3 = func_004BD800(0x30C, 0x84);
    var_16_3 = temp_2_3;
    do {
        *var_16_3 = 0;
        func_0017FB28(var_16_3);
        var_17_3 -= 1;
        var_16_3 += 0xC;
    } while (var_17_3 != -1);
    M2C_FIELD(arg0, s32 **, 8) = temp_2_3;
    var_19 = 0;
    do {
        temp_17 = (var_19 * 0x90) + M2C_FIELD(arg0, s32 **, 0);
        temp_16 = M2C_FIELD(temp_17, void **, 0);
        var_2 = var_19 + 1;
        if (temp_16 != NULL) {
            var_2 = var_19 + 1;
            if (M2C_FIELD(temp_16, s32 *, 8) & 0x400) {
                var_2 = var_19 + 1;
                if (func_00181880() == 0) {
                    func_00228B80(temp_16);
                    var_2 = var_19 + 1;
                }
            }
        }
        M2C_FIELD(temp_17, s16 *, 0x82) = 0;
        var_19 = var_2 & 0xFFFF;
        M2C_FIELD(temp_17, void **, 0) = NULL;
    } while (var_19 < 0x19U);
    var_16_4 = 0;
    var_2_2 = 0 * 0xB0;
    do {
        ovl_netgui_a_func_0017B1A8(M2C_FIELD(arg0, s32 **, 4) + var_2_2);
        var_16_4 = (var_16_4 + 1) & 0xFFFF;
        var_2_2 = var_16_4 * 0xB0;
    } while (var_16_4 < 0x10U);
    var_2_3 = 0;
    do {
        temp_3 = var_2_3 * 0xC;
        var_2_3 = (var_2_3 + 1) & 0xFFFF;
        temp_3_2 = temp_3 + M2C_FIELD(arg0, s32 **, 8);
        M2C_FIELD(temp_3_2, s8 *, 9) = 0;
        M2C_FIELD(temp_3_2, s32 *, 0) = 0;
        M2C_FIELD(temp_3_2, s32 *, 4) = 0;
        M2C_FIELD(temp_3_2, s8 *, 8) = 0;
    } while (var_2_3 < 0x41U);
    M2C_FIELD(arg0, s16 *, 0xB28) = 0;
    M2C_FIELD(arg0, s32 *, 0xB20) = 1;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s16 *, 0xB24) = 0;
    M2C_FIELD(arg0, s16 *, 0xB26) = 0;
}

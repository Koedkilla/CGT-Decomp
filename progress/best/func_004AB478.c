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

M2C_UNK func_004C7374(void **, M2C_UNK, M2C_UNK);   /* extern */
extern s32 D_0057A698;

void func_004AB478(void **arg0) {
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    u32 var_17_2;
    u32 var_17_3;
    u32 var_17_4;
    u32 var_18;
    void **temp_18;
    void **temp_18_2;
    void **temp_18_3;
    void **var_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    var_18 = 0;
    if (M2C_FIELD(arg0, u32 *, 0xC8) != 0) {
        var_17 = arg0;
        do {
            temp_3 = *var_17;
            if (temp_3 != NULL) {
                temp_2 = M2C_FIELD(temp_3, void **, 0x16C);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0xC)(temp_3 + M2C_FIELD(temp_2, s16 *, 8), 3);
            }
            *var_17 = NULL;
            var_18 += 1;
            var_17 += 4;
        } while (var_18 < (u32) M2C_FIELD(arg0, u32 *, 0xC8));
    }
    var_17_2 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x8A0) != 0) {
        var_3 = 0 * 4;
        do {
            temp_18 = arg0 + 0xD0 + var_3;
            temp_3_2 = *temp_18;
            if (temp_3_2 != NULL) {
                temp_2_2 = M2C_FIELD(temp_3_2, void **, 0xE64);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK), 0xC)(temp_3_2 + M2C_FIELD(temp_2_2, s16 *, 8), 3);
            }
            *temp_18 = NULL;
            var_17_2 += 1;
            var_3 = var_17_2 * 4;
        } while (var_17_2 < (u32) M2C_FIELD(arg0, u32 *, 0x8A0));
    }
    var_17_3 = 0;
    if (M2C_FIELD(arg0, u32 *, 0xAB0) != 0) {
        var_3_2 = 0 * 4;
        do {
            temp_18_2 = arg0 + 0xA38 + var_3_2;
            temp_3_3 = *temp_18_2;
            if (temp_3_3 != NULL) {
                temp_2_3 = M2C_FIELD(temp_3_3, void **, 0x18);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK), 0xC)(temp_3_3 + M2C_FIELD(temp_2_3, s16 *, 8), 3);
            }
            *temp_18_2 = NULL;
            var_17_3 += 1;
            var_3_2 = var_17_3 * 4;
        } while (var_17_3 < (u32) M2C_FIELD(arg0, u32 *, 0xAB0));
    }
    var_17_4 = 0;
    if (M2C_FIELD(arg0, u32 *, 0xA34) != 0) {
        var_3_3 = 0 * 4;
        do {
            temp_18_3 = arg0 + 0x8A4 + var_3_3;
            temp_3_4 = *temp_18_3;
            if (temp_3_4 != NULL) {
                temp_2_4 = M2C_FIELD(temp_3_4, void **, 0x28C);
                M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK), 0xC)(temp_3_4 + M2C_FIELD(temp_2_4, s16 *, 8), 3);
            }
            *temp_18_3 = NULL;
            var_17_4 += 1;
            var_3_3 = var_17_4 * 4;
        } while (var_17_4 < (u32) M2C_FIELD(arg0, u32 *, 0xA34));
    }
    M2C_FIELD(arg0, u32 *, 0xC8) = 0U;
    M2C_FIELD(arg0, u32 *, 0x8A0) = 0U;
    M2C_FIELD(arg0, u32 *, 0xAB0) = 0U;
    M2C_FIELD(arg0, u32 *, 0xA34) = 0U;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    func_004C7374(arg0, 0, 0xC8);
    func_004C7374(arg0 + 0xD0, 0, 0x7D0);
    func_004C7374(arg0 + 0xA38, 0, 0x78);
    func_004C7374(arg0 + 0x8A4, 0, 0x190);
    D_0057A698 = 0;
}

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

M2C_UNK func_00146CA8(void *, void *);              /* extern */
void *func_0014EE88(M2C_UNK *, u32);                /* extern */
M2C_UNK func_001822D0();                            /* extern */
M2C_UNK func_00182B60(u8);                          /* extern */
M2C_UNK func_00318CB0(s32, s8, M2C_UNK, M2C_UNK *); /* extern */
extern s8 D_0055F920;
extern u8 D_005623E8;
extern void *D_005627C8;
extern M2C_UNK D_00627098;
extern M2C_UNK D_0062CCC8;
extern M2C_UNK func_001FC888;

void func_00195068(s32 arg0) {
    s32 temp_2_3;
    s32 var_2;
    s32 var_2_2;
    u16 temp_20;
    u32 var_17;
    u32 var_18;
    void **temp_17;
    void **temp_17_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_2 = M2C_FIELD(D_005627C8, void **, 0xB8);
    temp_20 = M2C_FIELD(&D_00627098, u16 *, 0x10);
    if ((temp_2 != NULL) && (((u8) M2C_FIELD(temp_2, u8 *, 0x50C9) >> 3) & 1)) {
        if (arg0 == 1) {
            func_00318CB0(D_0055F9C0, D_0055F920, 1, &func_001FC888);
            func_00182B60(D_005623E8);
            func_001822D0();
            return;
        }
        var_17 = 0;
        if (temp_20 != 0) {
            do {
                temp_2_2 = func_0014EE88(&D_00627098, var_17);
                func_00146CA8(temp_2_2, NULL);
                M2C_FIELD(temp_2_2, s64 *, 0x620) = (s64) (M2C_FIELD(temp_2_2, s64 *, 0x620) & 0xFFDFFFFF);
                temp_3 = *((var_17 * 4) + &D_0062CCC8);
                var_2 = var_17 + 1;
                if (temp_3 != NULL) {
                    M2C_FIELD(temp_3, s32 *, 0x248) = (s32) (M2C_FIELD(temp_3, s32 *, 0x248) & 0xFFFDFFFF);
                    var_2 = var_17 + 1;
                }
                var_17 = var_2 & 0xFFFF;
            } while (var_17 < temp_20);
        }
    } else {
        var_18 = 0;
        if (temp_20 != 0) {
            do {
                temp_2_3 = var_18 * 4;
                if (arg0 == 1) {
                    temp_17 = temp_2_3 + &D_0062CCC8;
                    if (*temp_17 != NULL) {
                        temp_2_4 = func_0014EE88(&D_00627098, var_18);
                        func_00146CA8(temp_2_4, *temp_17);
                        M2C_FIELD(temp_2_4, s64 *, 0x620) = (s64) ((M2C_FIELD(temp_2_4, s64 *, 0x620) & 0xFFDFFFFF) | 0x200000);
                        temp_3_2 = *temp_17;
                        M2C_FIELD(temp_3_2, s32 *, 0x248) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x248) | 0x20000);
                        *temp_17 = NULL;
                    }
                    goto block_18;
                }
                temp_17_2 = temp_2_3 + &D_0062CCC8;
                var_2_2 = var_18 + 1;
                if (*temp_17_2 == NULL) {
                    *temp_17_2 = M2C_FIELD(func_0014EE88(&D_00627098, var_18), void **, 0x3E0);
                    temp_2_5 = func_0014EE88(&D_00627098, var_18);
                    func_00146CA8(temp_2_5, NULL);
                    M2C_FIELD(temp_2_5, s64 *, 0x620) = (s64) (M2C_FIELD(temp_2_5, s64 *, 0x620) & 0xFFDFFFFF);
                    temp_3_3 = *temp_17_2;
                    var_2_2 = var_18 + 1;
                    if (temp_3_3 != NULL) {
                        M2C_FIELD(temp_3_3, s32 *, 0x248) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x248) & 0xFFFDFFFF);
block_18:
                        var_2_2 = var_18 + 1;
                    }
                }
                var_18 = var_2_2 & 0xFFFF;
            } while (var_18 < temp_20);
        }
    }
}

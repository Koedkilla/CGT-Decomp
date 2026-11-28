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

void *func_0036DFF8(s32, M2C_UNK, u8);              /* extern */
M2C_UNK func_0036E068(s32, void *);                 /* extern */
M2C_UNK func_00372660(void *, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00374848(s32, void *, void *);         /* extern */
extern u8 D_005623E8;
extern void *D_005627C8;

void func_004A8DA0(void) {
    s32 temp_19;
    s32 var_3;
    void *temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_3;

    temp_16 = M2C_FIELD(D_005627C8, void **, 0xB8);
    if (temp_16 != NULL) {
        temp_19 = temp_16 + 0x238;
        temp_17 = func_0036DFF8(temp_19, 0x1C, D_005623E8);
        temp_2 = M2C_FIELD(temp_16, void **, 0x42C0);
        var_3 = 0;
        if (temp_2 != NULL) {
            var_3 = M2C_FIELD(temp_2, s32 *, 0x120) != 0;
        }
        if (var_3 == 1) {
            M2C_FIELD(temp_17, u8 *, 8) = 0U;
            func_00374848(M2C_FIELD(M2C_FIELD(temp_16, void **, 0x42C0), s32 *, 0x120), temp_17, temp_16 + 0x20);
        } else {
            M2C_FIELD(temp_17, u8 *, 8) = (u8) D_005623E8;
            func_00372660(temp_16, 0, temp_17, 0xA, 1, 0, 0);
        }
        func_0036E068(temp_19, temp_17);
        M2C_FIELD(temp_16, s32 *, 0x230) = 1;
        temp_3 = (D_005623E8 * 0x8C) + temp_16;
        M2C_FIELD(temp_3, u8 *, 0x85) = (u8) (M2C_FIELD(temp_3, u8 *, 0x85) & 0xF7);
        M2C_FIELD(temp_16, s32 *, 0x234) = 1;
        M2C_FIELD(temp_16, s32 *, 0x230) = 0;
    }
}

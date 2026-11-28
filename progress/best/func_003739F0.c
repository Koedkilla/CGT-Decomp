/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G8, tried by autopilot */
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

M2C_UNK func_0036BC50(s32, M2C_UNK);                /* extern */
M2C_UNK func_0036DC50(s32, M2C_UNK *, M2C_UNK, M2C_UNK, void *, M2C_UNK); /* extern */
M2C_UNK func_00373B18(void *, M2C_UNK);             /* extern */
M2C_UNK func_004C8D88(M2C_UNK *);                   /* extern */
extern M2C_UNK D_006062C0;
extern M2C_UNK func_00372C30;

s32 func_003739F0(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_4;
    s32 var_19;
    u32 var_18;
    void *temp_17;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x20AC);
    M2C_FIELD(arg0, u16 *, 0x24) = (u16) (M2C_FIELD(arg0, u16 *, 0x24) & 0xFFF7);
    if (temp_4 != 0) {
        func_0036BC50(temp_4, 0xA);
    }
    var_19 = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    var_18 = 1;
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        do {
            temp_3 = var_18 * 0x24;
            if (M2C_FIELD((arg0 + temp_3), s32 *, 0x1C) >= 9) {
                temp_17 = arg0 + temp_3;
                if (M2C_FIELD(temp_17, u16 *, 0x24) & 8) {
                    var_19 += 1;
                } else if (M2C_FIELD((arg0 + temp_3), s32 *, 0x28) != arg1) {
                    func_004C8D88(&D_006062C0);
                    M2C_FIELD(temp_17, u16 *, 0x24) = (u16) (M2C_FIELD(temp_17, u16 *, 0x24) | 8);
                }
            }
            var_18 += 1;
        } while ((u8) M2C_FIELD(arg0, u8 *, 4) >= var_18);
    }
    if (var_19 != 0) {
        func_0036DC50(M2C_FIELD(arg0, s32 *, 0x20A8) + 0x238, &func_00372C30, 0xFA, -0x64, arg0, 0);
    } else {
        func_00373B18(arg0, 0);
    }
    return 0;
}

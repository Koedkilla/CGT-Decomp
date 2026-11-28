/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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
void *func_0014EE88(M2C_UNK *, M2C_UNK);            /* extern */
s32 func_00171910(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_00178190(s32);                         /* extern */
s32 func_001785E8(s32);                             /* extern */
M2C_UNK func_00186CB8(s32, M2C_UNK);                /* extern */
M2C_UNK func_00187878(s32);                         /* extern */
void *func_003192A0(s32, s32);                      /* extern */
extern s32 D_0055F928;
extern u8 D_005623E8;
extern M2C_UNK D_00627098;

s32 func_00182B60(s32 arg0) {
    s32 temp_16;
    s32 temp_2_3;
    s32 var_2;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;

    temp_16 = arg0 & 0xFF;
    temp_18 = func_0014EE88(&D_00627098, 0);
    func_00178190(temp_16);
    temp_2 = func_003192A0(D_0055F9C0, func_001785E8(temp_16));
    var_2 = 0;
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, u8 *, 0x46) = (u8) D_005623E8;
        D_0055F928 = 1;
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, s32 *), 0x1C)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x18), 1, 0, &D_0055F928);
        func_00146CA8(temp_18, temp_2);
        M2C_FIELD(temp_18, s64 *, 0x620) = (s64) ((M2C_FIELD(temp_18, s64 *, 0x620) & 0xFFDFFFFF) | 0x200000);
        temp_2_3 = func_00171910(0, 0x200000);
        func_00186CB8(temp_2_3, 1);
        func_00187878(temp_2_3);
        var_2 = 1;
    }
    return var_2;
}

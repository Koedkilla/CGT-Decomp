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

M2C_UNK func_00126BF8(s32);                         /* extern */
M2C_UNK func_0027ED08(s32, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_003CF9F0(s32, M2C_UNK);                    /* extern */
M2C_UNK ovl_netgui_a_func_00152618(M2C_UNK);        /* extern */
extern s32 D_005565B0;
extern void *D_005627C8;
extern M2C_UNK D_0062B940;
extern void *D_006335A0;
extern M2C_UNK func_00190EE0;

void func_001904D8(void) {
    s32 temp_3;
    void *temp_3_2;

    switch (M2C_FIELD(&D_0062B940, s32 *, 0x224)) { /* irregular */
    case 1:
        if ((((u64) M2C_FIELD(&D_0062B940, u64 *, 0x480) >> 8) & 0xFF & 1) == M2C_FIELD(&D_0062B940, s32 *, 0x224)) {
            M2C_FIELD(&D_0062B940, u64 *, 0x480) = 0;
            ovl_netgui_a_func_00152618(0);
            temp_3 = M2C_FIELD(&D_0062B940, s32 *, 0);
            M2C_FIELD(&D_0062B940, s32 *, 0) = 0x16;
            M2C_FIELD(&D_0062B940, s32 *, 4) = temp_3;
            return;
        }
        if (M2C_FIELD(&D_0062B940, s32 *, 0x224) == 5) {
        case 5:
            ovl_netgui_a_func_00152618(0);
            temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
            if (M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK, M2C_UNK, void *), 0x84)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x80), 0, 1, D_005627C8) != 0) {
                func_00126BF8(func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0xA1E8F5EF));
                return;
            }
            M2C_FIELD(&D_0062B940, s32 *, 4) = (s32) M2C_FIELD(&D_0062B940, s32 *, 0);
            M2C_FIELD(&D_0062B940, s32 *, 0) = 4;
            func_0027ED08(D_005565B0, 9, &func_00190EE0, 0, 0);
            func_003BC678(D_006335A0, 0x6BE7C956, 4);
        } else {
            return;
        }
        break;
    }
}

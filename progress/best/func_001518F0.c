/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

M2C_UNK func_00150A70(s32);                         /* extern */
M2C_UNK func_00150B98(s32);                         /* extern */
M2C_UNK func_00150F50(s32);                         /* extern */
M2C_UNK func_00151320(s32);                         /* extern */
M2C_UNK func_00151418(s32);                         /* extern */
M2C_UNK func_001517B0(s32);                         /* extern */
M2C_UNK func_004A5D28(s8, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK ovl_netgui_a_func_00151148(s32);            /* extern */
extern s8 D_00551F40;
extern M2C_UNK D_00551F48;
extern u32 D_00551F4C;
extern u32 D_00551F50;
extern s32 D_00551F54;
extern s32 D_00551F60;

u32 func_001518F0(s32 arg0) {
    func_004A5D28(D_00551F40, 0, 0);
    switch (M2C_FIELD(&D_00551F48, u32 *, 0)) {
    case 1:
        func_00150A70(arg0);
    default:
block_11:
        return M2C_FIELD(&D_00551F48, u32 *, 0);
    case 4:
        func_00150B98(arg0);
        return M2C_FIELD(&D_00551F48, u32 *, 0x1F48);
    case 5:
        func_00150F50(arg0);
        return M2C_FIELD(&D_00551F48, u32 *, 0x1F48);
    case 2:
        ovl_netgui_a_func_00151148(arg0);
        return M2C_FIELD(&D_00551F48, u32 *, 0x1F48);
    case 3:
        func_00151320(arg0);
        return M2C_FIELD(&D_00551F48, u32 *, 0x1F48);
    case 7:
        func_00151418(arg0);
        return M2C_FIELD(&D_00551F48, u32 *, 0x1F48);
    case 8:
        func_001517B0(arg0);
        return M2C_FIELD(&D_00551F48, u32 *, 0x1F48);
    case 0:
        if (D_00551F4C != 0) {
            D_00551F50 = M2C_FIELD(&D_00551F48, u32 *, 0x1F48);
            D_00551F60 = -1;
            M2C_FIELD(&D_00551F48, u32 *, 0x1F48) = (u32) D_00551F4C;
            D_00551F4C = 0;
            D_00551F54 = 0;
        }
        goto block_11;
    }
}

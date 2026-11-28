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

M2C_UNK func_00152558();                            /* extern */
M2C_UNK func_00152588();                            /* extern */
s32 func_001529D0();                                /* extern */
s32 func_001529E0(s32);                             /* extern */
s32 func_00152D20();                                /* extern */
s32 func_00171B18(s32);                             /* extern */
M2C_UNK func_0018EEC0(void *);                      /* extern */
M2C_UNK func_00248E48(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0027F0E8(s32);                             /* extern */
M2C_UNK func_003BC650(void *, s32, M2C_UNK);        /* extern */
s32 func_003CF9F0(s32, M2C_UNK);                    /* extern */
M2C_UNK ovl_netgui_a_func_00152538(M2C_UNK);        /* extern */
extern void *D_005520A4;
extern s32 D_00555F30;
extern s32 D_005565B0;
extern M2C_UNK D_00627388;
extern void *D_006335A0;

void func_0018FD18(void *arg0) {
    M2C_UNK var_5;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 var_2;

    if (func_0027F0E8(D_005565B0) != 0) {
        if (func_00152D20() == 0) {
            func_00152558();
            if (M2C_FIELD(arg0, s32 *, 0x248) == -3) {
                func_00248E48(D_00555F30, 0x80007013, 0);
                func_003BC650(D_006335A0, D_00555F30, 4);
                temp_3 = M2C_FIELD(arg0, s32 *, 0);
                M2C_FIELD(arg0, s32 *, 0) = 0x25;
                M2C_FIELD(arg0, s32 *, 4) = temp_3;
            } else {
                func_0018EEC0(arg0);
            }
            M2C_FIELD(arg0, s32 *, 0x218) = 0;
        } else if (M2C_FIELD(&D_00627388, s32 *, 0xC) == 0) {
            if (M2C_FIELD(&D_00627388, s32 *, 0x1C) != 0) {
                func_00152558();
                temp_4 = ((u32) (M2C_FIELD(arg0, s32 *, 0x224) - 1) > 2U) ? 0 : 1;
                M2C_FIELD(arg0, s32 *, 0x218) = 1;
                if (temp_4 != 0) {
                    if (func_00171B18(temp_4) == 1) {
                        var_5 = 0xF23EA323;
                        goto block_16;
                    }
                    if (M2C_FIELD(D_005520A4, s32 *, 0xBC) != 0) {
                        var_5 = 0xA2F72515;
block_16:
                        var_2 = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), var_5);
                    } else {
                        var_2 = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0x66BAFAA4);
                    }
                    M2C_FIELD(arg0, s32 *, 0x48C) = var_2;
                }
                temp_3_2 = M2C_FIELD(arg0, s32 *, 0);
                M2C_FIELD(arg0, s32 *, 0) = 0x14;
                M2C_FIELD(arg0, s32 *, 4) = temp_3_2;
            } else if (func_001529E0(func_001529D0()) == 0) {
                M2C_FIELD(arg0, s32 *, 0x218) = 0;
                func_00152588();
                func_0018EEC0(arg0);
            }
        } else {
            func_00152558();
            ovl_netgui_a_func_00152538(7);
        }
    }
}

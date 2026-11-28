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

M2C_UNK func_00297998(s32, M2C_UNK);                /* extern */
M2C_UNK func_00298D68(s32);                         /* extern */
M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_00438F70(s32);                             /* extern */
M2C_UNK func_00438F78(s32);                         /* extern */
M2C_UNK func_004395B8(void *);                      /* extern */
M2C_UNK func_00453730();                            /* extern */
M2C_UNK func_00453738();                            /* extern */
M2C_UNK func_004CA1E8(s32);                         /* extern */
M2C_UNK gs_http_004530e0(void *);                   /* extern */
extern M2C_UNK D_00613478;
extern M2C_UNK D_006134E0;
extern M2C_UNK D_006134F0;
extern M2C_UNK D_00613510;
extern M2C_UNK D_00613538;
extern s32 D_007A892C;
extern s32 D_007A8930;

s32 gs_http_00453ca0(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00613478, 0xAD, &D_006134E0);
    }
    if (M2C_FIELD(arg0, s32 *, 4) < 0) {
        func_003543E8(&D_00613478, 0xAE, &D_006134F0);
    }
    if (M2C_FIELD(arg0, s32 *, 4) >= D_007A892C) {
        func_003543E8(&D_00613478, 0xAF, &D_00613510);
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        func_003543E8(&D_00613478, 0xB0, &D_00613538);
    }
    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = 0;
        if (M2C_FIELD(arg0, s32 *, 0) != 0) {
            temp_3 = M2C_FIELD(arg0, s32 *, 4);
            if (temp_3 >= 0) {
                var_2 = 0;
                if (temp_3 < D_007A892C) {
                    func_00453730();
                    func_004CA1E8(M2C_FIELD(arg0, s32 *, 0x14));
                    func_004CA1E8(M2C_FIELD(arg0, s32 *, 0x18));
                    func_004CA1E8(M2C_FIELD(arg0, s32 *, 0x24));
                    func_004CA1E8(M2C_FIELD(arg0, s32 *, 0x28));
                    func_004CA1E8(M2C_FIELD(arg0, s32 *, 0xCC));
                    func_004CA1E8(M2C_FIELD(arg0, s32 *, 0x120));
                    temp_4 = M2C_FIELD(arg0, s32 *, 0x44);
                    if (temp_4 != -1) {
                        func_00297998(temp_4, 2);
                        func_00298D68(M2C_FIELD(arg0, s32 *, 0x44));
                    }
                    gs_http_004530e0(arg0 + 0x4C);
                    gs_http_004530e0(arg0 + 0x6C);
                    gs_http_004530e0(arg0 + 0x8C);
                    if (M2C_FIELD(arg0, s32 *, 0x104) != 0) {
                        func_004395B8(arg0);
                    }
                    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x100);
                    if ((temp_4_2 != 0) && (func_00438F70(temp_4_2) != 0)) {
                        func_00438F78(M2C_FIELD(arg0, s32 *, 0x100));
                        M2C_FIELD(arg0, s32 *, 0x100) = 0;
                    }
                    M2C_FIELD(arg0, s32 *, 0) = 0;
                    D_007A8930 -= 1;
                    func_00453738();
                    var_2 = 1;
                }
            }
        }
    }
    return var_2;
}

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

M2C_UNK func_00276E70(s32, s32);                    /* extern */
void *func_003BC350(s32, M2C_UNK, s32, s32, M2C_UNK); /* extern */
f32 func_003C1340(void *);                          /* extern */
f32 func_003C1368(void *);                          /* extern */
void *func_003C1A50(s32, M2C_UNK);                  /* extern */
M2C_UNK func_003C8368(void *);                      /* extern */
extern void *D_0055F930;
extern s32 D_006335A0;

s32 func_002769D0(s32 arg0, s32 arg1, void *arg2) {
    f32 temp_f20;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_6;
    s32 temp_7;
    void *temp_18;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;

    switch (arg1) {                                 /* irregular */
    case 29:
        temp_17 = arg0 + 0x24;
        temp_2 = func_003C1A50(temp_17, 0x04E6E9DA);
        M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_2_2 = func_003C1A50(temp_17, 0xD7C051FB);
        M2C_FIELD(temp_2_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_2_3 = func_003C1A50(temp_17, 0xB338FC2B);
        M2C_FIELD(temp_2_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_2_4 = func_003C1A50(temp_17, 0x92689545);
        M2C_FIELD(temp_2_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x1C) & 0xFFFF7FFF);
        break;
    case 21:
        temp_17_2 = arg0 + 0x24;
        func_00276E70(arg0, M2C_FIELD(arg2, s32 *, 0x10));
        temp_2_5 = func_003C1A50(temp_17_2, 0xB338FC2B);
        M2C_FIELD(temp_2_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_5, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_2_6 = func_003C1A50(temp_17_2, 0x92689545);
        M2C_FIELD(temp_2_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_6, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_7 = M2C_FIELD(D_0055F930, s32 *, 0x2F4);
        temp_18 = func_003C1A50(temp_17_2, 0x04E6E9DA);
        temp_6 = (temp_7 == 0) ? 0x200 : 0x1C0;
        temp_f20 = (f32) temp_6 * 0.0020833334f;
        if (M2C_FIELD(func_003BC350(D_006335A0, 4, temp_6, temp_7, 0x200), s32 *, 0x10) == 0xEADC05F4) {
            M2C_FIELD(temp_18, f32 *, 0x24) = 485.0f;
            func_003C8368(temp_18);
            if (M2C_FIELD(temp_18, s32 *, 0x1C) & 0x02000000) {
                temp_2_7 = M2C_FIELD(temp_18, void **, 0x20);
                M2C_FIELD(temp_2_7, M2C_UNK (**)(void *), 0x14)(temp_18 + M2C_FIELD(temp_2_7, s16 *, 0x10));
            }
            M2C_FIELD(temp_18, f32 *, 0x28) = (f32) (temp_f20 * 70.0f);
            func_003C8368(temp_18);
            if (M2C_FIELD(temp_18, s32 *, 0x1C) & 0x02000000) {
                temp_2_8 = M2C_FIELD(temp_18, void **, 0x20);
                M2C_FIELD(temp_2_8, M2C_UNK (**)(void *), 0x14)(temp_18 + M2C_FIELD(temp_2_8, s16 *, 0x10));
            }
        } else {
            M2C_FIELD(temp_18, f32 *, 0x24) = func_003C1340(temp_18);
            func_003C8368(temp_18);
            if (M2C_FIELD(temp_18, s32 *, 0x1C) & 0x02000000) {
                temp_2_9 = M2C_FIELD(temp_18, void **, 0x20);
                M2C_FIELD(temp_2_9, M2C_UNK (**)(void *), 0x14)(temp_18 + M2C_FIELD(temp_2_9, s16 *, 0x10));
            }
            M2C_FIELD(temp_18, f32 *, 0x28) = (f32) (func_003C1368(temp_18) * temp_f20);
            func_003C8368(temp_18);
            if (M2C_FIELD(temp_18, s32 *, 0x1C) & 0x02000000) {
                temp_2_10 = M2C_FIELD(temp_18, void **, 0x20);
                M2C_FIELD(temp_2_10, M2C_UNK (**)(void *), 0x14)(temp_18 + M2C_FIELD(temp_2_10, s16 *, 0x10));
            }
        }
        break;
    }
    return 0;
}

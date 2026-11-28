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

s32 func_0014ECA0(M2C_UNK *);                       /* extern */
s32 func_002E27A0(s32);                             /* extern */
s32 func_00311168(s32, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
s32 func_00312800();                                /* extern */
u16 func_00316BB0(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_0032A6B0(s32);                             /* extern */
s32 func_00332C88();                                /* extern */
s32 func_00417328();                                /* extern */
M2C_UNK func_004C8D88(M2C_UNK *);                   /* extern */
extern void *D_00551AC8;
extern void *D_0055F980;
extern s32 D_0055F9F4;
extern s32 D_0055FA04;
extern M2C_UNK D_005EBAC0;
extern M2C_UNK D_00627098;
extern M2C_UNK D_00627950;

void func_00120148(void *arg0) {
    s32 temp_10_2;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_17_3;
    s32 temp_17_4;
    s32 temp_17_5;
    s32 temp_17_6;
    s32 temp_19;
    s32 temp_4_2;
    s32 temp_6_2;
    s32 temp_7_2;
    s32 temp_8;
    s32 temp_9_2;
    s32 var_17;
    u16 temp_10;
    u16 temp_4;
    u16 temp_5;
    u16 temp_6;
    u16 temp_7;
    u16 temp_9;
    u32 var_17_2;
    u32 var_20;
    void *var_3;

    if (M2C_FIELD(arg0, s32 *, 0xA8) == 0) {
        M2C_FIELD(arg0, u16 *, 0x18) = func_00316BB0(D_0055F9C0, 1, 3, -1, 0x20000);
        M2C_FIELD(arg0, u16 *, 0x1A) = func_00316BB0(D_0055F9C0, 0, 3, -1, 0x20000);
        M2C_FIELD(arg0, u16 *, 0x1C) = func_00316BB0(D_0055F9C0, 2, 3, -1, 0x20000);
        M2C_FIELD(arg0, u16 *, 0x1E) = func_00316BB0(D_0055F9C0, 3, 3, -1, 0x20000);
        M2C_FIELD(arg0, u16 *, 0x20) = func_00316BB0(D_0055F9C0, 5, 3, -1, 0x20000);
        M2C_FIELD(arg0, u16 *, 0x22) = func_00316BB0(D_0055F9C0, 6, 3, -1, 0x20000);
        M2C_FIELD(arg0, u16 *, 0x24) = func_00316BB0(D_0055F9C0, 7, 3, -1, 0x20000);
        M2C_FIELD(arg0, u16 *, 0x26) = func_00316BB0(D_0055F9C0, 8, 3, -1, 0x20000);
        M2C_FIELD(arg0, u16 *, 0x28) = func_00316BB0(D_0055F9C0, 0xB, 3, -1, 0x20000);
        M2C_FIELD(arg0, u16 *, 0x2A) = func_00316BB0(D_0055F9C0, 9, 3, -1, 0x20000);
        M2C_FIELD(arg0, u16 *, 0x2C) = 0U;
        var_3 = M2C_FIELD(D_0055F980, void **, 0x94);
        if (var_3 != NULL) {
            do {
                if ((M2C_FIELD(var_3, s32 *, 0xAC) == 0) && (M2C_FIELD(var_3, s64 *, 0) & 0x480000) && !((s32) M2C_FIELD(var_3, s64 *, 0) & 0x20000)) {
                    M2C_FIELD(arg0, u16 *, 0x2C) = (u16) (M2C_FIELD(arg0, u16 *, 0x2C) + 1);
                }
                var_3 = M2C_FIELD(var_3, void **, 0xC);
            } while (var_3 != NULL);
        }
        var_17 = 0x41A8;
        temp_4 = M2C_FIELD(arg0, u16 *, 0x26);
        temp_5 = M2C_FIELD(arg0, u16 *, 0x28);
        temp_6 = M2C_FIELD(arg0, u16 *, 0x2A);
        temp_19 = M2C_FIELD(arg0, u16 *, 0x18) + M2C_FIELD(arg0, u16 *, 0x1A) + M2C_FIELD(arg0, u16 *, 0x1C) + M2C_FIELD(arg0, u16 *, 0x1E) + M2C_FIELD(arg0, u16 *, 0x20) + M2C_FIELD(arg0, u16 *, 0x22) + M2C_FIELD(arg0, u16 *, 0x24) + temp_4 + temp_5 + temp_6;
        if (M2C_FIELD(&D_00627950, s32 *, 0xC) != -1) {
            if (D_00551AC8 != NULL) {
                var_17 = M2C_FIELD(D_00551AC8, s32 (**)(u16, u16, u16, M2C_UNK *, M2C_UNK), 0x18)(temp_4, temp_5, temp_6, &D_00627950, -1) + 0x41A8;
            }
        } else {
            var_17 = 0x4338;
        }
        temp_7 = M2C_FIELD(arg0, u16 *, 0x18);
        temp_9 = M2C_FIELD(arg0, u16 *, 0x1A);
        temp_9_2 = temp_9 * 0x9C;
        temp_10 = M2C_FIELD(arg0, u16 *, 0x22);
        temp_6_2 = (M2C_FIELD(arg0, u16 *, 0x20) + temp_10) * 0x14;
        temp_10_2 = temp_10 * 0x1C;
        temp_8 = M2C_FIELD(arg0, u16 *, 0x24) * 0x14;
        temp_7_2 = M2C_FIELD(arg0, u16 *, 0x2A) * 0x2C;
        temp_4_2 = M2C_FIELD(arg0, u16 *, 0x2C) * 0xC;
        var_20 = 0;
        temp_17 = (((((((((((((((((var_17 + 3) & 0xFFFFFFFC) + 0x8A7) & 0xFFFFFFFC) + ((temp_7 + temp_9) * 0xA8) + (temp_7 * 0x240) + temp_9_2 + (M2C_FIELD(arg0, u16 *, 0x1C) * 4) + (M2C_FIELD(arg0, u16 *, 0x1E) * 4) + temp_6_2 + temp_10_2 + temp_8 + 0x50 + (M2C_FIELD(arg0, u16 *, 0x28) * 0x18) + temp_7_2 + (temp_19 * 0x60) + 3) & 0xFFFFFFFC) + temp_4_2 + 3) & 0xFFFFFFFC) + 0x6983) & 0xFFFFFFFC) + 0xABE0 + 3) & 0xFFFFFFFC) + 0x1F43) & 0xFFFFFFFC) + 0x3C3) & 0xFFFFFFFC) + 0xF3) & 0xFFFFFFFC;
        temp_17_2 = (((temp_17 + (func_00311168(temp_4_2, 0xABE0, temp_6_2, temp_7_2, temp_8, temp_9_2, temp_10_2) * 0xF) + 3) & 0xFFFFFFFC) + 0x283) & 0xFFFFFFFC;
        temp_17_3 = (temp_17_2 + func_0014ECA0(&D_00627098) + 3) & 0xFFFFFFFC;
        temp_17_4 = (temp_17_3 + func_002E27A0(D_0055F9F4) + 3) & 0xFFFFFFFC;
        temp_17_5 = (temp_17_4 + func_0032A6B0(D_0055FA04) + 3) & 0xFFFFFFFC;
        temp_17_6 = (temp_17_5 + func_00417328() + 3) & 0xFFFFFFFC;
        var_17_2 = (temp_17_6 + func_00312800() + 3) & 0xFFFFFFFC;
        do {
            var_20 += 1;
            var_17_2 = (var_17_2 + func_00332C88() + 3) & 0xFFFFFFFC;
        } while (var_20 < 2U);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x94) < var_17_2) {
            func_004C8D88(&D_005EBAC0);
        }
    }
}

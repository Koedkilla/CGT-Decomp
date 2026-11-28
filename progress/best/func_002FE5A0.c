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

M2C_UNK func_003EA670(void *, M2C_UNK);             /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_003EF430(s32);                         /* extern */
M2C_UNK func_003EF8E8(s32);                         /* extern */
M2C_UNK func_00406EB8(void *, f32);                 /* extern */
M2C_UNK func_00406EC8(void *);                      /* extern */
f32 func_00406F50(void *);                          /* extern */
M2C_UNK func_00406FF0(void *);                      /* extern */
M2C_UNK func_004070C0(void *, f32, f32, f32);       /* extern */
M2C_UNK func_00417CD0(s32);                         /* extern */
M2C_UNK func_00418108(s32);                         /* extern */
M2C_UNK func_00419DA0(s32);                         /* extern */
M2C_UNK func_0041ABA0(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *D_0055F930;
extern void *D_0055F97C;
extern s32 D_0055F980;
extern u32 D_0055FA48;
extern void *D_0056167C;
extern s32 D_00561690;

void func_002FE5A0(void *arg0) {
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 var_f20;
    s32 *temp_22;
    s32 temp_18;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xD0);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 4) != 0)) {
        temp_f23 = func_00406F50(D_0055F97C);
        temp_f21 = M2C_FIELD(D_0055F97C, f32 *, 0x178);
        temp_f22 = M2C_FIELD(D_0055F97C, f32 *, 0x174);
        var_f20 = temp_f21 * M2C_FIELD(arg0, f32 *, 0x244);
        if ((u32) D_0055FA48 < 2U) {
            var_2 = M2C_FIELD((D_0055F980 + (D_0055FA48 * 4)), s32 *, 0x2C4);
        } else {
            var_2 = 0;
        }
        if (var_2 != 0) {
            var_f20 = temp_f21;
        }
        func_00406EB8(D_0055F97C, var_f20);
        func_004070C0(D_0055F97C, temp_f23, temp_f22, var_f20);
        func_00406EC8(D_0055F97C);
        func_00406FF0(D_0055F97C);
        func_003EF8E8(M2C_FIELD(D_0055F930, s32 *, 0x14));
        func_003EF430(M2C_FIELD(D_0055F930, s32 *, 0x14));
        temp_22 = M2C_FIELD(D_0056167C, s32 **, 0x20);
        *temp_22 = 0;
        temp_3 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3, s32 *, 0x1A0) != 1) {
            M2C_FIELD(temp_3, s32 *, 0x1A0) = 1;
            func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 4, 1);
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x190) != 1) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x190) = 1;
            func_003ED8D8(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x14), 0, 1);
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0);
        temp_18 = M2C_FIELD(temp_2_2, s32 *, 0x1CC);
        if (temp_18 != 0) {
            M2C_FIELD(temp_2_2, s32 *, 0x1CC) = 0;
            func_003ED8D8(M2C_FIELD(temp_2_2, s32 *, 0x14), 0xF, 0);
        }
        func_00417CD0(M2C_FIELD(arg0, s32 *, 0xC0));
        func_00418108(M2C_FIELD(arg0, s32 *, 0xC4));
        D_00561690 = 1;
        func_003EA670(M2C_FIELD(arg0, void **, 0), 0);
        func_0041ABA0(M2C_FIELD(arg0, void **, 0xD0), 0, 1);
        D_00561690 = 0;
        func_003EA670(M2C_FIELD(arg0, void **, 0), 1);
        func_00419DA0(M2C_FIELD(arg0, s32 *, 0xC4));
        func_00406EB8(D_0055F97C, temp_f21);
        func_004070C0(D_0055F97C, temp_f23, temp_f22, temp_f21);
        func_00406EC8(D_0055F97C);
        func_00406FF0(D_0055F97C);
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3_2, s32 *, 0x1CC) != temp_18) {
            M2C_FIELD(temp_3_2, s32 *, 0x1CC) = temp_18;
            func_003ED8D8(M2C_FIELD(temp_3_2, s32 *, 0x14), 0xF, temp_18);
        }
        func_003EF8E8(M2C_FIELD(D_0055F930, s32 *, 0x14));
        func_003EF430(M2C_FIELD(D_0055F930, s32 *, 0x14));
        *temp_22 = 1;
    }
}

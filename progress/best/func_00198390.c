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

f32 func_001EBF28(void *, M2C_UNK, M2C_UNK, f32);   /* extern */
s32 func_001FADC0(void *);                          /* extern */
void *func_001FB538(void *);                        /* extern */
s32 func_00242928(void *);                          /* extern */
M2C_UNK func_00242998(void *, M2C_UNK);             /* extern */
void *func_003192A0(s32, s32);                      /* extern */
extern void *D_0055F988;

s32 func_00198390(s32 arg0, s32 arg1) {
    f32 temp_f20;
    s32 temp_4;
    s32 var_2;
    s32 var_3;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    temp_18 = func_003192A0(D_0055F9C0, arg0);
    temp_17 = func_003192A0(D_0055F9C0, arg1);
    temp_2 = func_001FB538(temp_18);
    var_3 = 0;
    if (temp_2 != NULL) {
        var_3 = 1;
        if (func_00242928(temp_2) == 0) {
            var_3 = 0;
        }
    }
    var_2 = 0;
    if (var_3 != 0) {
        temp_2_2 = M2C_FIELD(temp_17, void **, 0x4C);
        var_2 = 0;
        if (!(M2C_FIELD(temp_2_2, f32 (**)(void *), 0x134)(temp_17 + M2C_FIELD(temp_2_2, s16 *, 0x130)) >= 1.0f)) {
            var_2 = 0;
            if (func_001FADC0(temp_17) != 1) {
                temp_2_3 = func_001FB538(temp_18);
                temp_f20 = func_001EBF28(temp_18, 6, 0, (f32) M2C_FIELD(M2C_FIELD(temp_2_3, void **, 0x20), u16 *, 0xA8));
                func_00242998(temp_2_3, 1);
                temp_3 = M2C_FIELD(temp_17, void **, 0x4C);
                M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, f32), 0xC4)(temp_17 + M2C_FIELD(temp_3, s16 *, 0xC0), 1, temp_f20);
                var_2 = 1;
                M2C_FIELD(temp_17, s64 *, 0x1378) = (s64) (M2C_FIELD(temp_17, s64 *, 0x1378) & ~0x80);
                temp_4 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                M2C_FIELD(temp_17, s32 *, 0x105C) = temp_4;
                M2C_FIELD(temp_17, s32 *, 0x1058) = temp_4;
            }
        }
    }
    return var_2;
}

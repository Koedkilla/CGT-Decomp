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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, void *, s32); /* extern */
M2C_UNK func_002AA878(void *);                      /* extern */
s32 func_002AE310(M2C_UNK);                         /* extern */
extern void *D_0055CF18;
extern M2C_UNK D_005FCC98;

void func_002ADDD8(void *arg0) {
    s32 var_16;
    s32 var_16_2;
    s32 var_19;
    u32 temp_2;
    void **var_17;
    void **var_17_2;
    void *temp_3;
    void *temp_3_2;

    M2C_FIELD(arg0, s32 *, 0x160) = 4;
    temp_2 = M2C_FIELD(arg0, u32 *, 0x4E0C);
    M2C_FIELD(arg0, u32 *, 0x4E0C) = (u32) ((temp_2 <= 3U) ? 4U : temp_2);
    func_002A0890(6, &D_005FCC98, arg0 + 0x14, func_002AE310(4));
    var_16 = 4;
    var_17 = &D_0055CF18;
    do {
        temp_3 = *var_17;
        if (M2C_FIELD(temp_3, u8 *, 3) & 4) {
            M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x10)(arg0);
        }
        var_16 -= 1;
        var_17 += 4;
    } while (var_16 >= 0);
    var_19 = 1;
    var_17_2 = &D_0055CF18;
    var_16_2 = 4;
    do {
        if (M2C_FIELD(arg0, s32 *, 0x29C) & var_19) {
            temp_3_2 = *var_17_2;
            if (M2C_FIELD(temp_3_2, u8 *, 3) & 4) {
                M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 8)(arg0);
            }
        }
        var_17_2 += 4;
        var_16_2 -= 1;
        var_19 *= 2;
    } while (var_16_2 >= 0);
    func_002AA878(arg0);
}

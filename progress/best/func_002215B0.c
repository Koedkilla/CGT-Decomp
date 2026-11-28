/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

static s32 m2c_sp[64];
M2C_UNK func_00213AC8();                      /* extern */
M2C_UNK func_0021EC10();                            /* extern */
M2C_UNK func_00221810();                      /* extern */
f32 func_0022B360();                     /* extern */
M2C_UNK func_002EA748();                    /* extern */
f32 func_002EA758();                             /* extern */
s32 func_002EA778();                             /* extern */
s32 func_0053F5D0();                          /* extern */
extern void *D_0055F988;

void func_002215B0(void *arg0) {
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f12;
    s32 *temp_16;
    s32 *var_2_2;
    s32 temp_18;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_17;
    s32 var_19;
    s32 var_2;
    u8 temp_5;
    u8 temp_9;
    void *temp_10;
    void *temp_21;
    void *temp_2;
    void *temp_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_8;

    func_0021EC10();
    temp_8 = M2C_FIELD(arg0, void **, 0x800);
    if (temp_8 != NULL) {
        temp_3 = M2C_FIELD(arg0, void **, 0x20);
        temp_6 = M2C_FIELD(temp_8, void **, 0x58);
        temp_5 = M2C_FIELD(temp_3, u8 *, 0x7E);
        temp_10 = temp_6 + 0x28;
        temp_9 = ((s32) temp_5 < (s32) M2C_FIELD(M2C_FIELD(temp_3, void **, 0x78), u8 *, 0x40)) ? temp_5 : -1U;
        if (temp_9 != -1U) {
            var_2 = *(s32 *)((temp_9 * 4) + M2C_FIELD(arg0, s32 *, 0x7D8));
        } else {
            var_2 = 0;
        }
        M2C_FIELD(temp_10, M2C_UNK (**)(void *, void *, void *, M2C_UNK, void *, u8, void *, s32), 4)(temp_8 + M2C_FIELD(temp_6, s16 *, 0x28), m2c_sp, temp_6, -1, temp_8, temp_9, temp_10, var_2 != 0);
        temp_6_2 = M2C_FIELD(arg0, void **, 0x800);
        temp_2 = M2C_FIELD(temp_6_2, void **, 0x58);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, void *), 0x34)(temp_6_2 + M2C_FIELD(temp_2, s16 *, 0x30), arg0 + 0x13BC, temp_6_2);
    }
    if (M2C_FIELD(arg0, f32 *, 0x180) > 0.0f) {
        func_00221810(arg0);
    }
    func_00213AC8(arg0);
    temp_2_2 = func_0053F5D0(arg0);
    if (temp_2_2 == 1) {
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) == temp_2_2) {
            var_19 = 0;
            temp_21 = arg0 + 0xF84;
            var_17 = 0 * 4;
            do {
                temp_16 = temp_21 + var_17;
                temp_2_3 = func_002EA778(*temp_16);
                temp_18 = (temp_2_3 > 0) ? temp_2_3 : 1;
                temp_f21 = (f32) temp_18;
                temp_f20 = func_0022B360(arg0, var_19) / temp_f21;
                var_f12 = func_002EA758(*temp_16) + ((temp_f20 * (M2C_FIELD(D_0055F988, f32 *, 0xB0) * 0.5f)) / temp_f21);
                if (temp_f21 <= var_f12) {
                    var_f12 -= temp_f21;
loop_12:
                    if (temp_f21 <= var_f12) {
                        var_f12 -= temp_f21;
                        goto loop_12;
                    }
                }
                var_2_2 = temp_21 + var_17;
                if (var_f12 < 0.0f) {
                    do {
                        var_f12 += (f32) temp_18;
                    } while (var_f12 < 0.0f);
                    var_2_2 = temp_21 + var_17;
                }
                var_19 += 1;
                func_002EA748(*var_2_2, var_f12);
                var_17 = var_19 * 4;
            } while (var_19 < 2);
        }
    }
}

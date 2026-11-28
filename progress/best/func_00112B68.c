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
M2C_UNK func_00112E38();                      /* extern */
M2C_UNK func_00113FA8();              /* extern */
s32 func_00115930();                          /* extern */
s32 func_001F7568();                     /* extern */
M2C_UNK func_001F9288();             /* extern */
void *func_001FB538();                        /* extern */
M2C_UNK func_001FD1E8();             /* extern */
M2C_UNK func_0022ED68(); /* extern */
M2C_UNK func_00232F98(); /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;
extern M2C_UNK D_00636278;

void func_00112B68(void *arg0, s32 arg1) {
    s128 sp30;
    f32 temp_f2;
    s32 temp_16;
    s32 temp_4_2;
    s32 var_18;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_5;
    u8 temp_3_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    var_5 = arg1;
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x180);
    var_2 = 1;
    if (temp_f2 == 0.0f) {
        var_2 = 0;
    }
    if (var_2 != 0) {
        if (!(M2C_FIELD(arg0, s32 *, 0xF00) & 0x40000)) {
            var_5 = 1;
            if (!(temp_f2 < ((f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0xA4), u16 *, 0x24) * 0.3f))) {
                var_5 = 0;
            }
            if ((var_5 != 0) && (*(M2C_FIELD(arg0, u8 *, 0x11) + &D_00636278) != 0)) {
                goto block_8;
            }
        } else {
block_8:
            if ((func_001F7568(arg0, var_5) != 0) && ((u32) M2C_FIELD(arg0, u32 *, 0xE4C) < (u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) + 0x3E8))) {
                func_001F9288(arg0, &D_0055F988);
                temp_4 = M2C_FIELD(arg0, void **, 0x2C);
                if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                    sp30 = M2C_FIELD(temp_4, s128 *, 0x110);
                } else {
                    func_00548A68(temp_4, &sp30);
                }
                func_0022ED68(arg0, m2c_sp, sp30, 0, 0x5DC, 2500.0f, arg0, 0);
                func_001FD1E8(arg0, 0x114);
            }
        }
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        var_18 = 0;
        temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
        if (temp_2 != NULL) {
            temp_4_2 = *M2C_FIELD(temp_2, s32 **, 0x20);
            switch (temp_4_2) {                     /* irregular */
            case 5:
                func_00113FA8(arg0, temp_2);
                break;
            case 8:
                if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
                    temp_3_2 = M2C_FIELD(arg0, void **, 0x480);
                    var_2_2 = 0;
                    if (temp_3_2 != NULL) {
                        var_2_2 = M2C_FIELD(temp_3_2, s32 *, 0x3E8) != 2;
                    }
                    if (var_2_2 == 0) {
                        if (func_00115930(arg0) != 0) {
                            func_00232F98(temp_2, arg0, arg0, 1);
                        }
                        var_18 = 1;
                    }
                }
                break;
            }
        }
        if (var_18 == 0) {
            temp_3_3 = M2C_FIELD(arg0, u8 *, 0x11);
            temp_16 = temp_3_3 == D_0055F920;
            if ((temp_3_3 ^ D_0055F920) == 0) {
                temp_2_2 = M2C_FIELD(arg0, void **, 0x480);
                var_3 = 0;
                if (temp_2_2 != NULL) {
                    var_3 = ((M2C_FIELD(temp_2_2, s32 *, 0x3E8) ^ 2) == 0) ? 0 : temp_16;
                }
                if ((var_3 == 0) && (func_00115930(arg0) == temp_16) && ((M2C_FIELD(arg0, s32 *, 0x720) == 0) || (temp_2_3 = M2C_FIELD(arg0, void **, 0x4C), (M2C_FIELD(temp_2_3, f32 (**)(void *), 0x134)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x130)) < 0.25f)))) {
                    temp_2_4 = func_001FB538(arg0);
                    if (temp_2_4 != NULL) {
                        func_00232F98(temp_2_4, arg0, arg0, 1);
                    }
                }
            }
        }
        func_00112E38(arg0);
    }
}

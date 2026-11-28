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
M2C_UNK func_001F9288();                      /* extern */
M2C_UNK func_001FAAF8();  /* extern */
M2C_UNK func_001FD1E8();             /* extern */
M2C_UNK func_0022C6C0();             /* extern */
M2C_UNK func_0022CC00();                 /* extern */
M2C_UNK func_0022ED68(); /* extern */
s32 func_0022F0D0();                     /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s32 D_005544B8;
extern void *D_0055F988;
extern void *D_0055F9CC;
extern M2C_UNK D_005E8E30;

void func_00113850(void *arg0, void *arg1) {
    s128 sp30;
    s128 temp_6;
    s32 temp_18;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s64 temp_3_2;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;

    temp_18 = M2C_FIELD(arg0, s32 *, 0x720);
    if (M2C_FIELD(arg0, s32 *, 0x440) != 7) {
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xDC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xD8)) == 0) {
            var_2 = 1;
            if (!(M2C_FIELD(arg1, f32 *, 0x180) > 0.0f)) {
                var_2 = 0;
            }
            if ((var_2 != 0) && (M2C_FIELD(arg0, s32 *, 0x970) == 0) && !(((u64) M2C_FIELD(arg1, u64 *, 0x770) >> 0x29) & 1)) {
                temp_4 = M2C_FIELD(arg0, void **, 0x2C);
                if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                    sp30 = M2C_FIELD(temp_4, s128 *, 0x110);
                } else {
                    func_00548A68(temp_4, &sp30);
                }
                temp_3_2 = M2C_FIELD(arg0, s64 *, 0x1378);
                if (!(temp_3_2 & 4)) {
                    M2C_FIELD(arg0, s64 *, 0x1378) = (s64) (temp_3_2 | 4);
                    M2C_FIELD(arg0, s128 *, 0xFD0) = sp30;
                    M2C_FIELD(arg0, u32 *, 0xFC0) = (u32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + 0xC8);
                }
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x248) & 0x80) {
            var_3 = D_005544B8 | 1;
        } else {
            var_3 = D_005544B8;
        }
        if ((var_3 == 0) && (M2C_FIELD(arg0, s32 *, 0x1E4) == 0)) {
            var_2_2 = 1;
            if (!(M2C_FIELD(arg1, f32 *, 0x180) > 0.0f)) {
                var_2_2 = 0;
            }
            if ((var_2_2 != 0) && (temp_18 != 0) && (func_0022F0D0(arg0, temp_18) == 0)) {
                func_0022CC00(arg0, temp_18);
                func_0022C6C0(arg0, 4);
            }
        }
        if ((M2C_FIELD(arg0, s64 *, 0x1378) & 4) && ((u32) M2C_FIELD(arg0, u32 *, 0xFC0) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14))) {
            func_001FAAF8(arg0, &D_005E8E30, 0x3F800000);
            func_001F9288(arg0);
            temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
            if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                M2C_FIELD(arg0, s128 *, 0xFD0) = (s128) M2C_FIELD(temp_4_2, s128 *, 0x110);
            } else {
                func_00548A68(temp_4_2, arg0 + 0xFD0);
            }
            temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x27C)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x278), 1, D_0055F9CC);
            temp_6 = M2C_FIELD(arg0, s128 *, 0xFD0);
            func_0022ED68(arg0, m2c_sp, temp_6, temp_6, 0, 0x3E8, 3000.0f, arg0, 1);
            M2C_FIELD(arg0, u32 *, 0xFC0) = 0U;
            M2C_FIELD(arg0, s64 *, 0x1378) = (s64) (M2C_FIELD(arg0, s64 *, 0x1378) & ~4);
            func_001FD1E8(arg0, 0x114);
        }
    }
}

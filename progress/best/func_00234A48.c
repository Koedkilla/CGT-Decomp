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
M2C_UNK func_00234138();                 /* extern */
M2C_UNK func_002422D8();                      /* extern */
extern void *D_00551AC8;

void func_00234A48(void *arg0) {
    s32 temp_2_2;
    s32 var_2;
    s32 var_5;
    u16 temp_17;
    u16 temp_2_3;
    u16 temp_3;
    u16 temp_5;
    u32 temp_2_4;
    u32 temp_4_2;
    void *temp_2;
    void *temp_4;

    var_5 = 0;
    temp_4 = M2C_FIELD(arg0, void **, 0x20);
    if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
        var_5 = M2C_FIELD(temp_4, s32 *, 0xEC) == 9;
    }
    temp_17 = (var_5 != 0) ? 1U : M2C_FIELD(temp_4, u16 *, 0xB0);
    if (M2C_FIELD(arg0, u32 *, 0x78) != 0) {
        if (D_00551AC8 != NULL) {
            temp_2 = M2C_FIELD(arg0, void **, 0x68);
            if (temp_2 == NULL) {
                var_2 = -1;
            } else {
                var_2 = M2C_FIELD(temp_2, s32 *, 4);
            }
            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32, s32), 0xC)(0x4E, m2c_sp, var_2, M2C_FIELD(arg0, s32 *, 4));
        }
        if (temp_17 < (u32) M2C_FIELD(arg0, u32 *, 0x78)) {
            M2C_FIELD(arg0, u32 *, 0x78) = (u32) temp_17;
        }
        temp_2_2 = (temp_17 - (u16) M2C_FIELD(arg0, u32 *, 0x78)) & 0xFFFF;
        temp_5 = temp_2_2 + M2C_FIELD(arg0, u16 *, 0x88);
        temp_4_2 = M2C_FIELD(arg0, u32 *, 0x54) - temp_2_2;
        M2C_FIELD(arg0, u32 *, 0x54) = temp_4_2;
        M2C_FIELD(arg0, u16 *, 0x88) = temp_5;
        if (temp_17 < (u32) (temp_5 & 0xFFFF)) {
            M2C_FIELD(arg0, u16 *, 0x88) = (u16) (temp_5 - temp_17);
            M2C_FIELD(arg0, u32 *, 0x54) = (u32) (temp_4_2 + temp_17);
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 0x54) < temp_17) {
            temp_2_3 = M2C_FIELD(arg0, u16 *, 0x88);
            temp_3 = temp_2_3;
            temp_2_4 = temp_17 - temp_2_3;
            M2C_FIELD(arg0, u16 *, 0x88) = 0U;
            M2C_FIELD(arg0, u32 *, 0x54) = (u32) temp_3;
            M2C_FIELD(arg0, u32 *, 0x78) = temp_2_4;
        } else {
            M2C_FIELD(arg0, u32 *, 0x78) = 0U;
        }
        if (M2C_FIELD(arg0, u32 *, 0x54) != 0) {
            func_00234138(arg0, temp_5);
        }
        func_002422D8(arg0);
    }
}

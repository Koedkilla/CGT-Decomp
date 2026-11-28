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

s32 func_0028B278();                         /* extern */
M2C_UNK func_0028C1E8();                 /* extern */
M2C_UNK func_003D6618();                          /* extern */
s32 func_003D7418();                      /* extern */
M2C_UNK func_003D7A48();                /* extern */
s32 func_004293D0();                         /* extern */
s32 func_004293F8();                         /* extern */
u8 *func_0042A5A0();                                /* extern */
u32 func_0042A5B0();                                /* extern */
M2C_UNK func_0042A5C0();                            /* extern */
M2C_UNK func_004C5448();                 /* extern */
extern s32 D_00563ED0;

void func_0028C510(void *arg0) {
    s32 temp_2;
    u32 temp_19;
    u32 var_17;
    u8 *temp_20;
    u8 *var_2;
    u8 temp_16;
    void *temp_3;
    void *var_16;

    var_17 = 0;
    temp_19 = func_0042A5B0();
    temp_20 = func_0042A5A0();
    if (temp_19 != 0) {
        var_2 = temp_20;
        do {
            temp_16 = *var_2;
            if (func_0028B278(M2C_FIELD(arg0, s32 *, 0x68), temp_16) == 1) {
                func_003D6618(temp_16);
            }
            var_17 += 1;
            var_2 = &temp_20[var_17];
        } while (var_17 < temp_19);
    }
    func_0042A5C0();
    if ((func_004293D0(0x67) == 1) || (func_004293D0(0x6B) == 1)) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 1;
    }
    if (func_004293F8(0x2A) == 1) {
        func_003D6618(8U);
    }
    if (func_004293F8(0x28) == 1) {
        var_16 = arg0 + 0x92;
        if ((D_00563ED0 == M2C_FIELD(arg0, s32 *, 0x6C)) == 1) {
            func_003D7A48(0);
            var_16 = arg0 + 0x92;
        }
        func_004C5448(var_16, func_003D7418((void *) M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD((void *) M2C_FIELD(arg0, s32 *, 0x6C), u8 *, 0x3C)));
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        goto block_18;
    }
    temp_2 = func_004293F8(0x29);
    if (temp_2 == 1) {
        M2C_FIELD(arg0, s32 *, 0x8C) = temp_2;
        if ((D_00563ED0 == M2C_FIELD(arg0, s32 *, 0x6C)) == temp_2) {
            func_003D7A48(1, temp_2);
        }
block_18:
        temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x20);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, void *, void *), 0x44)(M2C_FIELD(arg0, void **, 0x70) + M2C_FIELD(temp_3, s16 *, 0x40), 0x1F8, arg0, M2C_FIELD(arg0, void **, 0x70));
        return;
    }
    func_0028C1E8(arg0, temp_2);
}

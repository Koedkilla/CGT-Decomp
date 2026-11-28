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
M2C_UNK func_002A06C0();     /* extern */
M2C_UNK func_002A0890();          /* extern */
s32 func_004D5330();                  /* extern */
M2C_UNK func_004D6148();                     /* extern */
s32 func_004FC620();                /* extern */
s32 func_00501608();                /* extern */
extern M2C_UNK D_0061D798;

s32 func_004FC840(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_18;
    s32 var_2;
    void *temp_5;

    var_18 = 4;
    if (func_004FC620(m2c_sp, arg1, M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), M2C_UNK *, 0xD))) < 0) {
        return 0;
    }
loop_4:
    temp_2 = func_00501608(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, void **, 0x20), M2C_FIELD(arg0, s32 *, 0x24));
    if (temp_2 >= 0) {
        var_2 = 0;
        if (func_004D5330(M2C_FIELD(arg0, s32 *, 0x1B0), &D_0061D798) != M2C_FIELD(arg0, s32 *, 0x1B0)) {
            if (temp_2 <= 0) {
                var_18 -= 1;
                func_004D6148(0xF4240);
                if (var_18 > 0) {
                    goto loop_4;
                }
                goto block_10;
            }
            temp_5 = M2C_FIELD(arg0, void **, 0x20);
            func_002A06C0(arg0 + 0x8C4, temp_5 + M2C_FIELD(temp_5, u16 *, 0x10) + 0x16, 6);
block_10:
            var_2 = 1;
            if (var_18 == 0) {
                func_002A0890(7, &D_0061D798);
                goto block_13;
            }
        }
    } else {
        func_002A0890(7, &D_0061D798);
block_13:
        var_2 = -1;
    }
    return var_2;
}

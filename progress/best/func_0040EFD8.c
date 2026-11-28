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
M2C_UNK func_00358910();                    /* extern */
M2C_UNK func_00376EB8(); /* extern */
M2C_UNK func_00379B30();                      /* extern */
M2C_UNK func_003D90D8();              /* extern */
void *func_004BD7E0();              /* extern */
s32 func_004BD800();                    /* extern */
M2C_UNK func_004BF9F8();                    /* extern */
s32 func_00537EC0();                  /* extern */
M2C_UNK func_0054D750();                         /* extern */
extern M2C_UNK D_007F3D10;

void *func_0040EFD8(s32 arg1) {
    M2C_UNK sp10;
    M2C_UNK sp20;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_17;
    s32 var_17_2;
    s32 var_18;
    void *temp_2;

    func_00379B30(m2c_sp);
    temp_2 = func_004BD7E0(0xC, 0x45);
    func_00376EB8(temp_2, 4, 1, arg1);
    temp_16 = M2C_FIELD(temp_2, s32 *, 0);
    M2C_FIELD(temp_2, s32 *, 4) = func_00537EC0(&D_007F3D10, M2C_FIELD(temp_2, s32 *, 0));
    var_18 = temp_16 - 1;
    temp_2_2 = func_004BD800(temp_16 << 5, 0x45);
    var_17 = temp_2_2;
    if (temp_16 != 0) {
        do {
            var_18 -= 1;
            func_0054D750(var_17);
            var_17 += 0x20;
        } while (var_18 != -1);
    }
    var_17_2 = 0;
    M2C_FIELD(temp_2, s32 *, 8) = temp_2_2;
    if (M2C_FIELD(temp_2, s32 *, 0) > 0) {
loop_5:
        temp_16_2 = var_17_2 << 5;
        func_003D90D8(M2C_FIELD(temp_2, s32 *, 8) + temp_16_2, arg1);
        func_003D90D8(&sp10, arg1);
        func_003D90D8(&sp20, arg1);
        func_00358910(M2C_FIELD(temp_2, s32 *, 8) + temp_16_2 + 0x10, arg1);
        temp_2_3 = var_17_2 << 6;
        var_17_2 += 1;
        func_004BF9F8(M2C_FIELD(temp_2, s32 *, 8) + temp_16_2, M2C_FIELD(temp_2, s32 *, 4) + temp_2_3);
        if (var_17_2 < M2C_FIELD(temp_2, s32 *, 0)) {
            goto loop_5;
        }
    }
    return temp_2;
}

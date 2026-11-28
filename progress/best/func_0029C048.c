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
s16 func_00296AA0();               /* extern */
s32 *func_002997C8();                        /* extern */
s32 func_0029AE50();        /* extern */
s16 func_0029C1F8();                /* extern */
M2C_UNK func_002A06C0();            /* extern */
M2C_UNK func_004C7374();      /* extern */
extern s8 D_0055E778;

s32 func_0029C048(void *arg0) {
    M2C_UNK sp4;
    s32 *temp_2;
    s32 *temp_5;
    s32 temp_17;
    s32 var_20;
    s32 var_2;
    s8 *var_19;
    u8 *var_18;

    var_20 = 0;
    temp_2 = func_002997C8(0x40);
    M2C_FIELD(arg0, s32 **, 0x50) = temp_2;
    var_2 = -1;
    if (temp_2 != NULL) {
        *temp_2 = 5;
        var_19 = &D_0055E778;
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), s32 *, 4) = 4;
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), s64 *, 8) = 0x2C0;
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), s16 *, 0x34) = func_0029C1F8(4, 0x2C0);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), s32 *, 0x18) = 0;
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), s8 *, 0x15) = 2;
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), s16 *, 0x16) = func_00296AA0(0x35, 2);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), s8 *, 0x14) = 0x10;
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), s32 *, 0x10) = 1;
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), s64 *, 0x38) = 0;
loop_2:
        if (*var_19 != 0) {
            var_18 = NULL;
            func_004C7374(m2c_sp, 0, 0x10);
            if (func_0029AE50(2, var_19, &sp4) > 0) {
                func_00296AA0(0x35, 0x10, 2);
                var_18 = m2c_sp;
            }
            temp_17 = var_20 * 0x10;
            if (var_18 != NULL) {
                func_004C7374(temp_17 + M2C_FIELD(arg0, s32 **, 0x50) + 0x14, 0, 0x10);
                if ((u8) *var_18 < 0x11U) {
                    func_002A06C0(M2C_FIELD(arg0, s32 **, 0x50) + (temp_17 + 0x14), var_18, *var_18);
                }
                var_20 += 1;
            }
        }
        if (var_19 == &D_0055E778) {
            var_19 += 0x100;
            goto loop_2;
        }
        if (var_20 >= 2) {
            M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), s32 *, 0x10) = var_20;
        }
        temp_5 = M2C_FIELD(arg0, s32 **, 0x50);
        var_2 = 0;
        M2C_FIELD(temp_5, s64 *, 8) = (s64) (M2C_FIELD(temp_5, s64 *, 8) | 1);
    }
    return var_2;
}

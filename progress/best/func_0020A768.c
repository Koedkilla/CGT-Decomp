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
s32 func_002286E0();                     /* extern */
s32 func_004C6338();                             /* extern */
M2C_UNK func_0053F420();                            /* extern */
extern M2C_UNK D_00554528;

s32 func_0020A768(s32 arg0, void *arg1) {
    s32 sp0;
    M2C_UNK *var_3;
    s32 temp_3;
    s32 temp_5_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_4;
    u32 var_4_2;
    u8 temp_5;
    void *temp_4;
    void *temp_6;

    sp0 = 6;
    var_2 = 6;
    if (arg1 != NULL) {
        var_2_2 = 0;
        if (arg0 != -1) {
            var_2_2 = arg0 < (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), u8 *, 0x7E);
        }
        if (var_2_2 != 0) {
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) != 6) {
                if (arg0 != 0) {
                    sp0 = 2;
                } else {
                    sp0 = 3;
                }
            } else {
                sp0 = 2;
            }
        } else if (func_002286E0(arg1, arg0) != 0) {
            sp0 = 6;
        } else {
            temp_4 = M2C_FIELD(arg1, void **, 0x20);
            temp_6 = M2C_FIELD(temp_4, void **, 0x78);
            temp_5 = M2C_FIELD(temp_4, u8 *, 0x7E);
            if (arg0 != (((s32) temp_5 < (s32) M2C_FIELD(temp_6, u8 *, 0x40)) ? temp_5 : -1U)) {
                sp0 = 6;
            } else {
                temp_3 = M2C_FIELD(M2C_FIELD(temp_6, void **, 0x44), s32 *, 0x24);
                var_4 = 0;
                if ((temp_3 == 4) || (temp_3 == 5) || (temp_3 == 7)) {
                    var_4 = 1;
                }
                if (var_4 != 0) {
                    sp0 = 5;
                } else {
                    sp0 = 4;
                }
            }
        }
        func_0053F420();
        temp_5_2 = func_004C6338(M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 4));
        var_4_2 = 0;
        var_3 = &D_00554528;
loop_25:
        var_4_2 += 1;
        if (temp_5_2 == M2C_FIELD(var_3, s32 *, 4)) {
            if (M2C_FIELD(var_3, s32 *, 8) == arg0) {
                *m2c_sp = M2C_FIELD(var_3, s32 *, 0xC);
            } else {
                goto block_29;
            }
        } else {
block_29:
            var_3 += 0x10;
            if (var_4_2 < 0xCU) {
                goto loop_25;
            }
        }
        var_2 = sp0;
    }
    return var_2;
}

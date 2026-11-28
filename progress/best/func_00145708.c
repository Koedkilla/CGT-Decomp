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
s32 func_001F1508();                          /* extern */
s32 func_001F8648();                     /* extern */
extern void *D_00551AC8;

void func_00145708(void *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_3_2;
    s32 var_2;
    s32 var_5;
    s32 var_6;
    u64 temp_2;
    u64 temp_4;
    void *temp_3;
    void *temp_4_2;

    var_5 = arg1;
    temp_4 = M2C_FIELD(arg0, u64 *, 0x620);
    if ((temp_4 >> 9) & 0xFF & 1) {
        if (!((temp_4 >> 0xC) & 0xFF & 1) && (M2C_FIELD(arg0, s32 *, 0x94) & 1)) {
            M2C_FIELD(arg0, u64 *, 0x620) = (u64) ((temp_4 & ~2) | (((((temp_4 >> 1) & 0xFF) ^ 1) & 1) * 2));
        }
    } else {
        temp_3 = M2C_FIELD(arg0, void **, 0x3E0);
        if (temp_3 == NULL) {
            goto block_14;
        }
        if (!(((u64) M2C_FIELD(temp_3, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
            goto block_14;
        }
        if (((s32) M2C_FIELD(temp_3, s32 *, 0x10A0) >> 2) & 1) {
block_14:
            var_2 = (M2C_FIELD(arg0, u64 *, 0x620) >> 0x15) & 0xFF & 1;
        } else {
            var_2 = 0;
        }
        if ((var_2 != 0) && !(((u64) M2C_FIELD(arg0, u64 *, 0x620) >> 0xC) & 0xFF & 1) && (M2C_FIELD(arg0, s32 *, 0x94) & 1)) {
            var_5 = 1;
            if (D_00551AC8 != NULL) {
                sp0 = 1;
                M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0xC7, m2c_sp);
                var_5 = 1;
            }
            if (1 == 1) {
                temp_2 = M2C_FIELD(arg0, u64 *, 0x620);
                M2C_FIELD(arg0, u64 *, 0x620) = (u64) ((temp_2 & 0xFFFBFFFF) | (((1 - ((temp_2 >> 0x12) & 0xFF & 1)) & 1) << 0x12));
            }
        }
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x3E0);
    if ((temp_4_2 != NULL) && (M2C_FIELD(temp_4_2, void **, 0x970) != NULL)) {
        if (func_001F8648(temp_4_2, var_5) == 0) {
            if (func_001F1508(M2C_FIELD(arg0, void **, 0x3E0)) == 0) {
                temp_3_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3E0), void **, 0x970), void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
                var_6 = 0;
                if ((temp_3_2 == 4) || (temp_3_2 == 5) || (temp_3_2 == 7)) {
                    var_6 = 1;
                }
                if (var_6 != 0) {
                    goto block_31;
                }
                goto block_33;
            }
            goto block_32;
        }
block_31:
block_32:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3E0), void **, 0x970), void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) == 9) {
block_33:
            M2C_FIELD(arg0, u64 *, 0x620) = (u64) (M2C_FIELD(arg0, u64 *, 0x620) & 0xFFFBFFFF);
        }
    }
}

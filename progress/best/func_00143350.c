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
M2C_UNK func_0014DE88();                      /* extern */
M2C_UNK func_0014DEB0();                      /* extern */
s32 func_00181698();                             /* extern */
extern void *D_00551AC8;
extern void *D_0055F988;

void func_00143350(void *arg0) {
    s32 sp0;
    s32 temp_3;
    s64 temp_4;
    s64 var_2;
    s64 var_2_2;
    s64 var_3;

    if ((M2C_FIELD(arg0, s32 *, 0x3E8) != 2) && ((D_00551AC8 == NULL) || (sp0 = 1, M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0xB5, m2c_sp), (sp0 != 0)))) {
        temp_4 = M2C_FIELD(arg0, s64 *, 0x620);
        if (!(temp_4 & (0x8000 << 0x12))) {
            if (!(M2C_FIELD(arg0, s32 *, 0xAC) & 2) || (func_00181698(temp_4) == 1)) {
                var_3 = M2C_FIELD(arg0, s64 *, 0x620);
                if (var_3 & 0x100000) {
                    if (!(M2C_FIELD(arg0, s32 *, 0x60) & 2)) {
                        var_2 = 0xFFEFFFFF;
                        goto block_23;
                    }
                } else {
                    temp_3 = M2C_FIELD(arg0, s32 *, 0x60);
                    if (temp_3 & 2) {
                        if ((u32) (M2C_FIELD(arg0, s32 *, 0x228) + 0xFA) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
                            func_0014DEB0(arg0);
                            var_2_2 = M2C_FIELD(arg0, s64 *, 0x620) | 0x100000;
                            goto block_24;
                        }
                    } else if (temp_3 & 4) {
                        func_0014DE88(arg0);
                        var_3 = 0xFFEFFFFF;
                        var_2 = M2C_FIELD(arg0, s64 *, 0x620);
block_23:
                        var_2_2 = var_3 & var_2;
                        goto block_24;
                    }
                }
            }
        } else {
            if (M2C_FIELD(arg0, s32 *, 0x60) & 2) {
                var_2_2 = temp_4 | 0x100000;
            } else {
                var_2_2 = (temp_4 & ((0xBFFFFFFF * 8) | 7)) | 0x100000;
            }
block_24:
            M2C_FIELD(arg0, s64 *, 0x620) = var_2_2;
        }
    }
}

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
M2C_UNK func_002A0890(); /* extern */
void *func_002AFE70();               /* extern */
M2C_UNK func_002AFFE0();                      /* extern */
M2C_UNK func_002B00B8();                      /* extern */
s32 func_002B04E8(); /* extern */
M2C_UNK func_002B0C38();         /* extern */
M2C_UNK func_002B2478();    /* extern */
extern M2C_UNK D_005FD878;

s32 func_002B0CB8(void *arg0, s32 arg1, s32 arg2) {
    void *sp80;
    M2C_UNK (*temp_2_3)(M2C_UNK, void *, M2C_UNK);
    M2C_UNK (*temp_3)(M2C_UNK, void *, M2C_UNK);
    s32 temp_18;
    s32 temp_19;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_6;
    s32 var_2;
    void *temp_2;
    void *temp_7;
    void *var_18;
    void *var_4;

    temp_19 = arg2 & 4;
    sp80 = NULL;
    if (temp_19 != 0) {
        var_18 = M2C_FIELD(arg0, void **, 4);
    } else {
        var_18 = M2C_FIELD(arg0, void **, 0);
    }
    if (arg1 == 2) {
        var_4 = var_18;
        if (temp_19 == 0) {
            temp_6 = M2C_FIELD(arg0, s32 *, 8);
            if (temp_6 != 0) {
                var_18 = m2c_sp;
                func_002B0C38(var_4, m2c_sp, temp_6);
                var_4 = m2c_sp;
            }
        }
        temp_2 = func_002AFE70(var_4, 0);
        if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0x38) = (s32) (M2C_FIELD(temp_2, s32 *, 0x38) - 1), (M2C_FIELD(temp_2, s32 *, 0x4C) != arg0))) {
            var_2 = (temp_19 == 0) ? 0x72 : 0x76;
        } else {
            goto block_10;
        }
    } else {
block_10:
        temp_18 = func_002B04E8(arg1, var_18, M2C_FIELD(arg0, void **, 0), M2C_FIELD(arg0, s32 *, 8), arg2 | M2C_FIELD(arg0, s32 *, 0x2C), &sp80);
        if ((arg1 == 2) && (temp_18 == 0) && (sp80 != NULL)) {
            func_002B2478(2, arg0, 0, sp80);
            temp_2_2 = M2C_FIELD(sp80, s32 *, 0x38);
            if (temp_2_2 <= 0) {
                M2C_FIELD(sp80, s32 *, 0x38) = (s32) (temp_2_2 + 1);
                func_002AFFE0(sp80);
            }
        }
        var_2 = temp_18;
        if (arg1 == 1) {
            if ((temp_18 == 0) && (sp80 != NULL)) {
                temp_7 = M2C_FIELD(sp80, void **, 0x4C);
                M2C_FIELD(sp80, s32 *, 0x38) = (s32) (M2C_FIELD(sp80, s32 *, 0x38) - 1);
                if (temp_7 != arg0) {
                    func_002A0890(6, &D_005FD878, arg0, temp_7);
                    temp_2_3 = M2C_FIELD(M2C_FIELD(sp80, void **, 0x4C), M2C_UNK (**)(M2C_UNK, void *, M2C_UNK), 0x28);
                    if (temp_2_3 != NULL) {
                        temp_2_3(2, sp80, 0);
                    }
                    temp_2_4 = M2C_FIELD(M2C_FIELD(sp80, void **, 0x4C), s32 *, 0x30) - 1;
                    M2C_FIELD(M2C_FIELD(sp80, void **, 0x4C), s32 *, 0x30) = temp_2_4;
                    if (temp_2_4 == 0) {
                        func_002B00B8(M2C_FIELD(sp80, void **, 0x4C));
                    }
                    M2C_FIELD(sp80, void **, 0x4C) = arg0;
                    M2C_FIELD(sp80, void **, 0x48) = (void *) M2C_FIELD(arg0, void **, 0xC);
                    M2C_FIELD(sp80, s64 *, 0x60) = (s64) M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s64 *, 0x40);
                    temp_3 = M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK, void *, M2C_UNK), 0x28);
                    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + 1);
                    if (temp_3 != NULL) {
                        temp_3(1, sp80, 0);
                    }
                }
                func_002B2478(arg1, arg0, temp_18, sp80);
                var_2 = temp_18;
            }
        }
    }
    return var_2;
}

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
s32 func_00296B10();       /* extern */
s64 func_00297150();       /* extern */
M2C_UNK func_00297998();                /* extern */
s32 func_00298C48(); /* extern */
M2C_UNK func_00298D68();                         /* extern */
s32 func_00299158();                                /* extern */
u32 func_002997C8();                             /* extern */
M2C_UNK func_00299800();              /* extern */
M2C_UNK func_002A0890();          /* extern */
s32 *func_002C6BD0();                        /* extern */
M2C_UNK func_004C7374();           /* extern */
extern M2C_UNK D_0061CB28;
extern M2C_UNK D_0061CB58;
extern M2C_UNK D_0061CB88;
extern M2C_UNK D_0061CBB8;

s32 func_004F9538(void) {
    s32 sp20;
    M2C_UNK *var_5;
    s32 temp_2;
    s32 var_19;
    s32 var_20;
    u32 temp_18;
    u32 temp_2_2;
    u32 var_16;
    u8 temp_3;

    var_20 = -1;
    temp_2 = func_00299158();
    if (temp_2 < 0) {
        var_5 = &D_0061CB28;
        goto block_7;
    }
loop_2:
    if (func_00298C48(m2c_sp, 6, 0U, &sp20, 0, 0, 4, 0x11, 0, 2, 1, 0) < 0) {
        var_5 = &D_0061CB58;
        goto block_7;
    }
    if (sp20 != 0) {
        temp_2_2 = func_002997C8(sp20);
        if (temp_2_2 == 0) {
            var_5 = &D_0061CB88;
block_7:
            func_002A0890(7, var_5);
            return -1;
        }
        func_004C7374(temp_2_2, 0, sp20);
        if (func_00298C48(m2c_sp, 6, temp_2_2, &sp20, 0, 0) < 0) {
            if (*func_002C6BD0(0x11) == 0x1C) {
                func_00299800(temp_2_2, &D_0061CB58);
                goto loop_2;
            }
            func_002A0890(7, &D_0061CB58);
            goto block_28;
        }
        var_20 = func_00296B10(0x11, 3, 0);
        if (var_20 < 0) {
            func_002A0890(7, &D_0061CBB8);
        } else {
            func_00297998(var_20, 0);
            var_19 = 0;
            temp_18 = temp_2_2 + sp20;
            var_16 = temp_2_2;
            if (temp_2_2 < temp_18) {
loop_16:
                if (!(M2C_FIELD(var_16, s32 *, 8) & 2)) {
                    goto block_27;
                }
                temp_3 = M2C_FIELD(var_16, u8 *, 0x79);
                if (temp_3 != 2) {
                    goto block_27;
                }
                if (M2C_FIELD(var_16, u16 *, 4) != temp_2) {
                    goto block_27;
                }
                M2C_FIELD(var_16, s32 *, 0x14) = var_19;
                M2C_FIELD(var_16, u8 *, 3) = temp_3;
                if (((s64) (func_00297150(var_20, (void *) var_16, M2C_FIELD(var_16, u16 *, 0), 0) << 0x20) >> 0x20) >= (s32) M2C_FIELD(var_16, u16 *, 0)) {
                    var_19 += 1;
block_27:
                    var_16 += M2C_FIELD(var_16, u16 *, 0);
                    if (var_16 < temp_18) {
                        goto loop_16;
                    }
                }
            }
        }
block_28:
        if (temp_2_2 != 0) {
            func_00299800(temp_2_2);
        }
        if (var_20 >= 0) {
            func_00298D68(var_20);
        }
        /* Duplicate return node #32. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

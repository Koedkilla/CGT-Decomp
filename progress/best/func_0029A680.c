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
s32 func_002997C8();                         /* extern */
s32 func_0029B210(); /* extern */
s32 func_0029C048();                          /* extern */
void *func_002C6A20();                              /* extern */
M2C_UNK func_002C6B50();                 /* extern */
s32 *func_002C6BD0();                               /* extern */
s32 *func_002C6C08();                               /* extern */
M2C_UNK func_004C7374();       /* extern */
extern M2C_UNK D_005FBB70;
extern M2C_UNK D_005FBBB0;
extern M2C_UNK D_005FBBC8;
extern M2C_UNK D_005FBBE0;

s32 func_0029A680(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_2;
    void *temp_2;

    temp_2 = func_002C6A20();
    var_2 = 0;
    if (temp_2 != NULL) {
        if (M2C_FIELD(temp_2, s32 **, 0x50) == NULL) {
            temp_2_2 = func_0029C048(temp_2);
            if (temp_2_2 != -1) {
                goto block_6;
            }
            *func_002C6C08() = temp_2_2;
            goto block_14;
        }
block_6:
        M2C_FIELD(M2C_FIELD(temp_2, s32 **, 0x50), s32 *, 0) = arg3;
        M2C_FIELD(M2C_FIELD(temp_2, s32 **, 0x50), s32 *, 4) = arg4;
        if (M2C_FIELD(temp_2, s32 *, 0x4C) == 0) {
            temp_2_3 = func_002997C8(0x2140);
            M2C_FIELD(temp_2, s32 *, 0x4C) = temp_2_3;
            if (temp_2_3 != 0) {
                func_004C7374(temp_2_3, 0, 0x2140);
                goto block_9;
            }
            goto block_14;
        }
block_9:
        if (arg2 != 2) {
            *func_002C6BD0() = 0x6A;
            *func_002C6C08() = -1;
            goto block_15;
        }
        if (arg1 != 4) {
            *func_002C6BD0() = 0x16;
            *func_002C6C08() = -1;
            goto block_15;
        }
        sp0 = 0;
        *func_002C6C08() = -1;
        if (func_0029B210(m2c_sp, &D_005FBBC8, &D_005FBBB0, &D_005FBBE0, &D_005FBB70, arg0, 4, 2) != 1) {
block_14:
block_15:
            func_002C6B50(temp_2, M2C_FIELD(temp_2, s32 *, 0xC));
            return 0;
        }
        *func_002C6C08() = 0;
        func_002C6B50(temp_2, M2C_FIELD(temp_2, s32 *, 0xC));
        var_2 = sp0;
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

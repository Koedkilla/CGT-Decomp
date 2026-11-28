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
M2C_UNK func_001314A0();                   /* extern */
M2C_UNK func_001350C8(); /* extern */
void *func_0013C418();                       /* extern */
M2C_UNK func_00166AE0();                     /* extern */
s32 func_0019CC64();                     /* extern */
M2C_UNK func_001A7FD8(); /* extern */

extern M2C_UNK func_00165A90;
extern M2C_UNK func_00165D58;
extern M2C_UNK func_00325060;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037C480;

void func_00165BB8(s32 arg0) {
    s32 temp_3;
    s32 var_16;

    if (arg0 >= 0) {
        var_16 = 0;
loop_2:
        temp_3 = M2C_FIELD(&func_00330398, s32 *, 0x360);
        if (var_16 < temp_3) {
            if (func_0019CC64(M2C_FIELD(&func_00330398, s32 *, 0x354) + (var_16 * 0x20C) + 0x10C, &func_0037C480 + 0x18) != 0) {
                var_16 += 1;
                goto loop_2;
            }
        }
        if (var_16 == temp_3) {
            (*(s32 *)0x00330750) = 0;
            func_001350C8(1, 0x1F4, 0xFA, func_0013C418(0x74), &func_00165D58, M2C_FIELD(&func_00325060, s32 *, 0x24));
        } else {
            (*(s32 *)0x00330750) = 2;
            if (M2C_FIELD(&func_00330398, s32 *, 0x3B4) == 0) {
                M2C_FIELD(&func_00330398, s32 *, 0x3C4) = var_16;
                func_001A7FD8(m2c_sp, 0x258, func_0013C418(0x76), &func_0037C480 + 0x18);
                func_001350C8(1, 0x1F4, 0xFA, m2c_sp, &func_00165D58, M2C_FIELD(&func_00325060, s32 *, 0x24));
            } else {
                goto block_12;
            }
        }
    } else if (M2C_FIELD(&func_00330398, s32 *, 0x3B4) != 0) {
block_12:
        func_00166AE0(0);
    } else if ((u32) (arg0 + 0xF) >= 2U) {
        if (arg0 == -1) {
            goto block_16;
        }
    } else {
block_16:
        func_001314A0(&func_00165A90);
    }
}

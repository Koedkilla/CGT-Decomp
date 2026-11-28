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
M2C_UNK func_001350C8(); /* extern */
M2C_UNK func_001388F8(); /* extern */
M2C_UNK func_00138918();           /* extern */
s32 func_0013C418(); /* extern */
M2C_UNK func_0015C7E0();             /* extern */
M2C_UNK func_0015C800();                      /* extern */
extern M2C_UNK func_00149330;
extern M2C_UNK func_00149618;
extern M2C_UNK func_001497B8;
extern M2C_UNK func_0015C810;
extern M2C_UNK func_0015C838;
extern M2C_UNK func_0015C964;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_00330398;

s32 func_00149980(void) {
    M2C_UNK *var_8;
    M2C_UNK var_4;
    s32 temp_2;
    s32 var_7;
    void *temp_7;

    if (M2C_FIELD(&func_0032DE18, s32 *, 0xE38) != 0) {
        temp_7 = &func_0032DE18 + 0xE34;
        switch (M2C_FIELD(&func_0032DE18, s32 *, 0xE34)) { /* irregular */
        case 0:
            if (*(s32 *)0xF5D9F8 >= 0) {
                temp_2 = *(s32 *)0xF5D9B8;
                if (temp_2 >= 0) {
                    if (temp_2 & 0x20) {
                        M2C_FIELD(&func_0032DE18, s32 *, 0xE34) = 1;
                        goto block_19;
                    }
                    goto block_12;
                }
            }
block_12:
            var_7 = func_0013C418(M2C_FIELD(&func_0032DE18, s32 *, 0xE28) + 0x85, temp_7);
            var_8 = &func_00149330;
            var_4 = 2;
block_17:
            func_001350C8(var_4, 0x1F4, 0xFA, var_7, var_8, M2C_FIELD(&func_00325060, s32 *, 0x24));
            return 1;
        case 1:
            if (M2C_FIELD((&func_00330398 + 0x370 + ((s32) (M2C_FIELD(&func_0032DE18, void **, 0xE2C) - 1) * 0xC)), s32 *, 4) != 2) {
                M2C_FIELD(&func_0032DE18, s32 *, 0xE34) = 2;
                goto block_19;
            }
            var_7 = func_0013C418(M2C_FIELD(&func_0032DE18, void **, 0xE2C) + 0x3D, M2C_FIELD(&func_0032DE18, void **, 0xE2C), 2, temp_7);
            var_8 = &func_001497B8;
            var_4 = 1;
            goto block_17;
        case 2:
            func_0015C7E0(1, temp_7);
            func_0015C800(M2C_FIELD(&func_0032DE18, void **, 0xE2C));
            func_001388F8(m2c_sp, 1, &func_0015C810, &func_0015C838, &func_0015C964 + 4);
            func_00138918(m2c_sp, &func_00149618);
            return 1;
        default:
            return 0;
        }
    } else {
block_19:
        return 0;
    }
}

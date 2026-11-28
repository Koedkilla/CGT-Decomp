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
M2C_UNK func_00138918();                   /* extern */
s32 func_0013C418();                         /* extern */
s32 func_0019CC64();                     /* extern */
M2C_UNK func_001A7FD8(); /* extern */

extern M2C_UNK func_0015C810;
extern M2C_UNK func_0015C838;
extern M2C_UNK func_0015C964;
extern M2C_UNK func_00165F80;
extern M2C_UNK func_00166A1C;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032FE70;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037C480;

void func_00165DD0(void) {
    M2C_UNK sp260;
    M2C_UNK *sp268;
    M2C_UNK var_4;
    s32 var_16;
    s32 var_2;
    void *var_7;

    if ((*(s32 *)0x00330750) != 1) {
        if ((M2C_FIELD(&func_00330398, s32 *, 0x360) == 0xA) && (M2C_FIELD(&func_00330398, s32 *, 0x35C) == M2C_FIELD(&func_00330398, s32 *, 0x360))) {
            var_4 = 0x55;
            goto block_22;
        }
        if (((*(s32 *)0x00330750) != 0) || (var_4 = 0x57, ((M2C_FIELD(&func_00330398, s32 *, 0x360) < 0x1E) != 0))) {
            if (M2C_FIELD(&func_00330398, s32 *, 0x360) == 0x1E) {
                var_2 = M2C_FIELD(&func_00330398, s32 *, 0x35C) < 0xA;
                if (M2C_FIELD(&func_00330398, s32 *, 0x35C) == 0xA) {
                    var_4 = 0x57;
                    goto block_22;
                }
                goto block_10;
            }
            var_2 = M2C_FIELD(&func_00330398, s32 *, 0x35C) < 0xA;
block_10:
            var_7 = &func_0032FE70 + 0x150;
            if (var_2 == 0) {
                var_4 = 0x59;
                goto block_22;
            }
            goto block_13;
        }
        goto block_22;
    }
    var_7 = &func_0032FE70 + 0x150;
block_13:
    var_16 = 0;
    func_001A7FD8(m2c_sp, 0x258, &func_0037C480 + 0x40, var_7, var_7 + 0x100);
loop_14:
    if (var_16 < M2C_FIELD(&func_00330398, s32 *, 0x364)) {
        if (func_0019CC64(M2C_FIELD(&func_00330398, s32 *, 0x358) + (var_16 * 0x20C) + 0x10C, m2c_sp) != 0) {
            var_16 += 1;
            goto loop_14;
        }
        M2C_FIELD(&func_00330398, s32 *, 0x3C0) = 1;
    }
    if (M2C_FIELD(&func_00330398, s32 *, 0x3C0) == 0) {
        if (M2C_FIELD(&func_00330398, s32 *, 0x364) >= 0x1E) {
            var_4 = 0x7B;
block_22:
            func_001350C8(2, 0x1F4, 0xFA, func_0013C418(var_4), &func_00166A1C + 4, M2C_FIELD(&func_00325060, s32 *, 0x24));
            return;
        }
        goto block_24;
    }
block_24:
    func_001388F8(&sp260, 1, &func_0015C810, &func_0015C838, &func_0015C964 + 4);
    sp268 = &func_00165F80;
    func_00138918(&sp260);
}

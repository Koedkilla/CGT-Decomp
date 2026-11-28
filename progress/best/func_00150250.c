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
s32 func_0013C418();                         /* extern */
M2C_UNK func_0015C7E0();                            /* extern */
extern M2C_UNK func_00150148;
extern M2C_UNK func_0015C810;
extern M2C_UNK func_0015C838;
extern M2C_UNK func_0015C964;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032DE18;

void func_00150250(s32 arg0) {
    M2C_UNK var_4;
    M2C_UNK var_4_2;

    if (arg0 >= 0) {
        if (arg0 >= 2) {
            if (arg0 != 2) {
                return;
            }
            if (M2C_FIELD(&func_0032DE18, s32 *, 0xF50) != arg0) {
                switch (M2C_FIELD(&func_0032DE18, s32 *, 0xF50)) { /* switch 2; irregular */
                case 1:                             /* switch 2 */
                    var_4 = 0x1B;
                    goto block_22;
                case 3:                             /* switch 2 */
                    func_001350C8(0, 0x1F4, 0xFA, func_0013C418(0x1D), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
                    break;
                }
            } else {
                var_4 = 0x1C;
block_22:
                func_001350C8(0, 0x1F4, 0xFA, func_0013C418(var_4), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
            }
        } else {
            switch (M2C_FIELD(&func_0032DE18, s32 *, 0xF50)) { /* switch 1; irregular */
            default:                                /* switch 1 */
                var_4_2 = 0x2D;
                if (M2C_FIELD(&func_0032DE18, s32 *, 0xF50) != 1) {

                } else {
block_11:
                    func_001350C8(4, 0x1F4, 0xFA, func_0013C418(var_4_2), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
                }
                break;
            case 2:                                 /* switch 1 */
                var_4_2 = 0x2E;
                goto block_11;
            case 3:                                 /* switch 1 */
                func_001350C8(4, 0x1F4, 0xFA, func_0013C418(0x2F), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
                break;
            }
            func_0015C7E0();
            func_001388F8(m2c_sp, 1, &func_0015C810, &func_0015C838, &func_0015C964 + 4);
            func_00138918(m2c_sp, &func_00150148);
        }
    }
}

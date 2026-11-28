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
M2C_UNK func_001388F8(); /* extern */
M2C_UNK func_00138918(); /* extern */
M2C_UNK func_00146F68();                      /* extern */
M2C_UNK func_0015E298();                         /* extern */
s32 func_0019CC64();                     /* extern */
extern M2C_UNK func_0015E2A8;
extern M2C_UNK func_0015E2D0;
extern M2C_UNK func_0015E3B0;
extern M2C_UNK func_0032FE70;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037B300;

void func_00146F8C(s32 arg0) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_17;
    void *temp_20;

    if (arg0 >= 0) {
        temp_2 = M2C_FIELD(&func_00330398, s32 *, 0x34C);
        var_17 = 0;
        if (temp_2 > 0) {
            temp_20 = &func_0032FE70 + 0x150;
loop_3:
            temp_16 = var_17 * 0x21C;
            temp_2_2 = M2C_FIELD(&func_00330398, s32 *, 0x34C);
            if ((func_0019CC64(M2C_FIELD(&func_00330398, s32 *, 0x348) + temp_16 + 0x1C, temp_20) != 0) || (func_0019CC64(M2C_FIELD(&func_00330398, s32 *, 0x348) + temp_16 + 0x11C, temp_20 + 0x100) != 0)) {
                var_17 += 1;
                if (var_17 < temp_2_2) {
                    goto loop_3;
                }
            } else {
                func_0015E298(var_17);
            }
        }
        if (var_17 == temp_2) {
            func_00146F68(&func_0037B300 + 0x2A8);
            return;
        }
        func_001388F8(m2c_sp, 1, &func_0015E2A8, &func_0015E2D0, &func_0015E3B0);
        func_00138918(m2c_sp, func_00146F68);
    }
}

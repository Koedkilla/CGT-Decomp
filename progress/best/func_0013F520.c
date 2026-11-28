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
M2C_UNK func_0013F688();                            /* extern */
s32 func_0019CC64();            /* extern */
M2C_UNK func_001A7FD8(); /* extern */
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_0032FE70;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037A5B0;

void func_0013F520(void) {
    M2C_UNK sp100;
    s32 *temp_3;
    s32 temp_2;
    s32 var_18;
    void *temp_7;

    var_18 = 0;
    M2C_FIELD(&func_0032DE18, s32 *, 0x1F4) = 1;
    if (M2C_FIELD(&func_00330398, s32 *, 0x34C) > 0) {
loop_2:
        temp_3 = (var_18 * 0x21C) + M2C_FIELD(&func_00330398, s32 *, 0x348);
        temp_2 = M2C_FIELD(&func_00330398, s32 *, 0x34C);
        if ((*temp_3 == -1) && (func_001A7FD8(m2c_sp, 0x100, &func_0037A5B0, temp_3 + 0x1C, temp_3 + 0x11C), temp_7 = &func_0032FE70 + 0x150, func_001A7FD8(&sp100, 0x100, &func_0037A5B0, temp_7, temp_7 + 0x100), (func_0019CC64(m2c_sp, &sp100) == 0))) {
            M2C_FIELD(&func_0032DE18, s32 *, 0x1F4) = 0;
        } else {
            var_18 += 1;
            if (var_18 < temp_2) {
                goto loop_2;
            }
        }
    }
    func_0013F688();
}

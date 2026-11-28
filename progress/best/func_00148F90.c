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
M2C_UNK func_0012BBF8();                            /* extern */
M2C_UNK func_001388F8(); /* extern */
M2C_UNK func_00138A30();  /* extern */
s32 func_0015FF00();                                /* extern */
extern M2C_UNK func_00148978;
extern M2C_UNK func_0015EF38;
extern M2C_UNK func_0015EF60;
extern M2C_UNK func_0015F4E0;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_00330398;

s32 func_00148F90(void) {
    s32 *var_2;
    s32 temp_3;

    if (func_0015FF00() == 0) {
        var_2 = &func_00330398 + 0x368;
        if (M2C_FIELD(&func_00330398, s32 *, 0x394) < 0xA) {
            if (M2C_FIELD(&func_00330398, s32 *, 0x394) > 0) {
                M2C_FIELD(&func_0032DE18, s32 *, 0xDE4) = -1;
                M2C_FIELD(&func_0032DE18, s32 *, 0xDE8) = -1;
                func_001388F8(m2c_sp, 1, &func_0015EF38, &func_0015EF60, &func_0015F4E0);
                func_00138A30(0, m2c_sp, &func_00148978);
            }
            var_2 = &func_00330398 + 0x368;
        }
        temp_3 = *var_2;
        if ((temp_3 >= 0) && (temp_3 >= 3)) {
            if (temp_3 == 3) {
                func_0012BBF8();
            }
        }
        M2C_FIELD(&func_00330398, s32 *, 0x394) = -1;
    }
    return 0;
}

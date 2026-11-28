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
s32 func_00139538();          /* extern */
s32 func_00139C18();                          /* extern */
s32 func_00139D28();          /* extern */
M2C_UNK func_001F9BD0();             /* extern */
void *func_00317658();             /* extern */
M2C_UNK func_00548A68();              /* extern */

void func_0022D998(void *arg0) {
    s32 temp_4_2;
    s32 var_18;
    s32 var_2;
    u32 var_16;
    void *temp_4;
    void *var_16_2;

    var_18 = 0;
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        func_001F9BD0(0xD, m2c_sp);
    } else {
        temp_4 = M2C_FIELD(arg0, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

        } else {
            func_00548A68(temp_4, m2c_sp);
        }
    }
    var_16 = 0;
    temp_4_2 = D_0055F9C0;
loop_6:
    var_16_2 = func_00317658(temp_4_2, var_16, 9);
    if ((var_16_2 != NULL) && (var_18 == 0)) {
loop_9:
        if (func_00139C18(var_16_2) != 1) {
            if (!(((u64) M2C_FIELD(var_16_2, u64 *, 0x7F8) >> 0x21) & 1)) {
                var_2 = func_00139D28(var_16_2, m2c_sp, arg0);
                goto block_15;
            }
        } else {
            var_2 = func_00139538(var_16_2, m2c_sp, arg0);
block_15:
            var_18 = var_2;
        }
        var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
        if ((var_16_2 != NULL) && (var_18 == 0)) {
            goto loop_9;
        }
    }
    var_16 = (var_16 + 1) & 0xFF;
    if ((var_16 < 3U) && (var_18 == 0)) {
        goto loop_6;
    }
}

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
void *func_00317658();              /* extern */
s32 func_00348718();             /* extern */
s128 *func_00360F30();                      /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s32 D_0055F9D0;

s32 func_0019D048(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s128 sp10;
    u32 var_17;
    void *var_16;
    void *var_4;

    var_17 = 0;
    sp10 = *func_00360F30(D_0055F9D0, arg0);
    if (M2C_FIELD(D_0055F9C0, u8 *, 0x11) != 0) {
loop_2:
        switch (var_17) {                           /* irregular */
        case 0:
            if (arg2 != 0) {
            case 1:
                var_16 = func_00317658(D_0055F9C0, arg1 & 0xFF, var_17);
                if (var_16 != NULL) {
                    var_4 = M2C_FIELD(var_16, void **, 0x2C);
loop_8:
                    if (!(((s64) (M2C_FIELD(var_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

                    } else {
                        func_00548A68(var_4, m2c_sp);
                    }
                    if (func_00348718(m2c_sp, &sp10, fparg0) != 1) {
                        var_16 = M2C_FIELD(var_16, void **, 0x14);
                        if (var_16 != NULL) {
                            var_4 = M2C_FIELD(var_16, void **, 0x2C);
                            goto loop_8;
                        }
                        goto block_19;
                    }
                    return 1;
                }
                goto block_19;
            }
        default:
block_19:
            var_17 = (var_17 + 1) & 0xFF;
            if (var_17 >= (u8) M2C_FIELD(D_0055F9C0, u8 *, 0x11)) {
                goto block_20;
            }
            goto loop_2;
        }
    } else {
block_20:
        return 0;
    }
}

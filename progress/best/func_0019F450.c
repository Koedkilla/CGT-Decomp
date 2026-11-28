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
void *func_0014EE88();                /* extern */
s32 func_00348718();                /* extern */
M2C_UNK func_00548A68();              /* extern */
extern M2C_UNK D_00627098;

s32 func_0019F450(s32 arg0, f32 fparg0) {
    s32 var_2;
    u16 temp_17;
    u32 var_16;
    void *temp_4;
    void *temp_4_2;

    temp_17 = M2C_FIELD(&D_00627098, u16 *, 0x10);
    var_16 = 0;
    if (temp_17 != 0) {
loop_2:
        temp_4 = M2C_FIELD(func_0014EE88(&D_00627098, var_16), void **, 0x3E0);
        var_2 = var_16 + 1;
        if (temp_4 != NULL) {
            temp_4_2 = M2C_FIELD(temp_4, void **, 0x2C);
            if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

            } else {
                func_00548A68(temp_4_2, m2c_sp);
            }
            var_2 = var_16 + 1;
            if (func_00348718(m2c_sp, arg0, fparg0) == 1) {
                return 1;
            }
            goto block_8;
        }
block_8:
        var_16 = var_2 & 0xFFFF;
        if (var_16 >= temp_17) {
            goto block_9;
        }
        goto loop_2;
    }
block_9:
    return 0;
}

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
M2C_UNK func_001AC748();              /* extern */
s32 func_004C63D8();                         /* extern */
extern void *D_00551AC8;
extern void *D_0055F988;
extern M2C_UNK D_00627098;
extern s32 D_0062CCD4;

s32 func_00199AC0(void) {
    s32 sp0;
    s32 temp_17;
    s32 var_17;
    u16 temp_19;
    u32 var_16;
    void *temp_3;

    var_16 = 0;
    var_17 = 0;
    temp_19 = M2C_FIELD(&D_00627098, u16 *, 0x10);
loop_3:
    temp_3 = D_00551AC8;
    if ((var_16 < temp_19) && (var_17 == 0)) {
        var_17 = M2C_FIELD(func_0014EE88(&D_00627098, var_16), s32 *, 0x148) & 1;
        if (var_17 != 0) {

        } else {
            var_16 = (var_16 + 1) & 0xFFFF;
            goto loop_3;
        }
    }
    if ((temp_3 != NULL) && (var_17 != 0)) {
        sp0 = 1;
        M2C_FIELD(temp_3, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0x29, m2c_sp);
        var_17 = (sp0 == 0) ? 0 : var_17;
    }
    temp_17 = (func_004C63D8(0x75) != 0) ? 1 : var_17;
    if (temp_17 == 1) {
        D_0062CCD4 = M2C_FIELD(D_0055F988, s32 *, 0x14);
        func_001AC748(&D_0055F988, &D_0062CCD4);
    }
    return temp_17;
}

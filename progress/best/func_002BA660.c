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
M2C_UNK *func_002A46B8(); /* extern */
M2C_UNK func_002A4B48();                        /* extern */

void func_002BA660(void *arg0, M2C_UNK *arg1, s32 arg2, void *arg3) {
    s8 sp10;
    s8 sp11;
    u16 sp12;
    s8 sp15;
    s8 sp16;
    s8 sp17;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *var_16;
    u16 var_2;
    void *temp_7;

    var_16 = arg1;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2) & 0x400) {
        func_002A4B48(m2c_sp);
        temp_2 = func_002A46B8(m2c_sp, 0x10, 2, 0xFFFF);
        *var_16 = temp_2;
        var_16 = (temp_2 != NULL) ? temp_2 : var_16;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) & 4) {
        temp_2_2 = func_002A46B8(arg2 + 0x10, 4, 7, 0);
        *var_16 = temp_2_2;
        var_16 = (temp_2_2 != NULL) ? temp_2_2 : var_16;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) & 0x80) {
        temp_7 = M2C_FIELD(arg3, void **, 0x14);
        sp10 = 8;
        sp11 = 0x12;
        var_2 = 0;
        if (temp_7 != NULL) {
            var_2 = M2C_FIELD(temp_7, u16 *, 0x2C);
        }
        sp12 = var_2;
        sp17 = 0;
        sp16 = 0;
        sp15 = 0;
        *var_16 = func_002A46B8(&sp10, 8, 0x14, 0);
    }
}

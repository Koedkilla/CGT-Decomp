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
M2C_UNK func_004C7374();    /* extern */
s16 func_0052C900();   /* extern */

s32 func_0051C190(void *arg0, void *arg1, s32 arg2) {
    s32 var_20;
    void *var_16;
    void *var_19;

    var_16 = arg1;
    var_19 = arg0;
    var_20 = 0;
    func_004C7374(arg1, 0, 0x140);
    do {
        var_20 += 1;
        var_19 += 3;
        M2C_FIELD(var_16, s16 *, 0) = func_0052C900(*m2c_sp & 7, 3, arg2, M2C_FIELD(var_19, s8 *, 0), M2C_FIELD(var_19, s8 *, 1), M2C_FIELD(var_19, s8 *, 2));
        M2C_FIELD(var_16, s16 *, 2) = func_0052C900(((u32) *m2c_sp >> 3) & 7, 3, arg2);
        M2C_FIELD(var_16, s16 *, 4) = func_0052C900(((u32) *m2c_sp >> 6) & 7, 3, arg2);
        M2C_FIELD(var_16, s16 *, 6) = func_0052C900(((u32) *m2c_sp >> 9) & 7, 3, arg2);
        M2C_FIELD(var_16, s16 *, 8) = func_0052C900(((u32) *m2c_sp >> 0xC) & 7, 3, arg2);
        M2C_FIELD(var_16, s16 *, 0xA) = func_0052C900(((u32) *m2c_sp >> 0xF) & 7, 3, arg2);
        M2C_FIELD(var_16, s16 *, 0xC) = func_0052C900(((u32) *m2c_sp >> 0x12) & 7, 3, arg2);
        M2C_FIELD(var_16, s16 *, 0xE) = func_0052C900(((u32) *m2c_sp >> 0x15) & 7, 3, arg2);
        var_16 += 0x10;
    } while (var_20 < 0x14);
    return 0x140;
}

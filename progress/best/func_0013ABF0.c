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
f32 func_00386998();   /* extern */
f32 func_00386C30();                  /* extern */
M2C_UNK func_00548A68();              /* extern */

f32 func_0013ABF0(void *arg0, s128 *arg1) {
    f32 sp10;
    f32 temp_f1;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *var_4;

    if (M2C_FIELD(arg0, void **, 0xED0) == NULL) {
        return 0.0f;
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x720);
    if (temp_4 != NULL) {
        var_4 = M2C_FIELD(temp_4, void **, 0x2C);
        goto block_14;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x1E4);
    if (temp_4_2 != NULL) {
        var_4 = M2C_FIELD(temp_4_2, void **, 0x2C);
block_14:
        if (!(((s64) (M2C_FIELD(var_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
            *arg1 = M2C_FIELD(var_4, s128 *, 0x110);
        } else {
            func_00548A68(var_4, arg1);
        }
        return func_00386C30();
    }
    temp_4_3 = M2C_FIELD(arg0, void **, 0x2C);
    if (!(((s64) (M2C_FIELD(temp_4_3, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

    } else {
        func_00548A68(temp_4_3, m2c_sp);
    }
    temp_4_4 = M2C_FIELD(arg0, void **, 0xED0);
    temp_f1 = func_00386998(M2C_FIELD(arg0, void **, 0xED0), m2c_sp, arg1, &sp10);
    if ((((u64) M2C_FIELD(temp_4_4, u64 *, 0) >> 0x1F) & 0xFF & 1) == 1) {
        M2C_FIELD(temp_4_4, f32 *, 0x34) = sp10;
    }
    return temp_f1;
}

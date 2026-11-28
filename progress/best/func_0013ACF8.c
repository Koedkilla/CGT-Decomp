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
M2C_UNK func_0013C5A0();                      /* extern */
s32 func_00162158();         /* extern */
M2C_UNK func_0022C6C0();             /* extern */
s32 func_0022CF08();                  /* extern */
s32 func_00386870();                   /* extern */
M2C_UNK func_00548A68();              /* extern */

void func_0013ACF8(void *arg0) {
    s128 sp10;
    s32 temp_17;
    s32 temp_2;
    u64 *var_17;
    void *temp_4;
    void *temp_4_2;

    var_17 = M2C_FIELD(arg0, u64 **, 0xECC);
    if (var_17 == NULL) {
        var_17 = M2C_FIELD(arg0, u64 **, 0xED0);
    }
    if (var_17 != NULL) {
        if (((u64) *var_17 >> 0x15) & 0xFF & 1) {
            temp_4 = M2C_FIELD(arg0, void **, 0x720);
            if (temp_4 != NULL) {
                temp_4_2 = M2C_FIELD(temp_4, void **, 0x2C);
                if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                    sp10 = M2C_FIELD(temp_4_2, s128 *, 0x110);
                } else {
                    func_00548A68(temp_4_2, &sp10);
                }
                if (func_00386870(var_17, &sp10) == 0) {
                    func_0013C5A0(arg0);
                }
            }
        } else {
            func_0013C5A0(arg0);
            temp_17 = ((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x3C) & 0xFF & 1;
            if (temp_17 == 1) {
                temp_2 = func_0022CF08(arg0, m2c_sp);
                if ((temp_2 == temp_17) && (func_00162158(arg0, m2c_sp, 0) == temp_2)) {
                    func_0022C6C0(arg0, 7);
                }
            }
        }
    }
}

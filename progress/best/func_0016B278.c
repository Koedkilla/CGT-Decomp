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

s32 func_0016AFC8(void *, s32);                     /* extern */
void *func_0016CE98();                              /* extern */
M2C_UNK func_0016F030(void *, void *);              /* extern */
s32 func_00171FD8(void *);                          /* extern */
M2C_UNK func_001722A8(void *);                      /* extern */

extern M2C_UNK func_003313A0;

void func_0016B278(void *arg0) {
    void *temp_17;
    void *temp_19;
    void *var_16;

    temp_19 = func_0016CE98();
    if (M2C_FIELD(arg0, s32 *, 0xAC) == 0) {
        if (func_0016AFC8(arg0, M2C_FIELD(&func_003313A0, s32 *, 0x3CC)) != 0) {
            temp_17 = arg0 + 0x840;
            if (M2C_FIELD(temp_17, void **, 8) != temp_17) {
                var_16 = M2C_FIELD(temp_17, void **, 8);
loop_4:
                func_0016B278(M2C_FIELD(var_16, void **, 0x10));
                if (M2C_FIELD(var_16, void **, 8) != temp_17) {
                    var_16 = M2C_FIELD(var_16, void **, 8);
                    goto loop_4;
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(arg0, s32 *, 0xAC) = 1;
        if ((temp_19 == NULL) || (func_0016AFC8(temp_19, (*(s32 *)0x003315E8)) == 0)) {
            M2C_FIELD(arg0, s32 *, 0xB4) = 1;
        } else {
            if (arg0 != temp_19) {
                M2C_FIELD(arg0, s32 *, 0xB4) = 0;
                func_0016F030(temp_19, arg0);
            } else {
                M2C_FIELD(arg0, s32 *, 0xB4) = 1;
            }
            if (func_00171FD8(arg0) != 0) {
                func_001722A8(arg0);
            }
        }
    }
}

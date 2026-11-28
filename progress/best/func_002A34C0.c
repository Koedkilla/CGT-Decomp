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

M2C_UNK func_002A0D30();              /* extern */
M2C_UNK func_002A37F8();     /* extern */
s32 func_002A3858();                         /* extern */
M2C_UNK func_002A39F8();              /* extern */

void func_002A34C0(void *arg0, void *arg1) {
    void *temp_17;
    void *var_5;

    var_5 = arg1;
    temp_17 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, u16 *, 6) = (u16) ((M2C_FIELD(arg0, u16 *, 6) & 0xFDF3) | 2);
    if (temp_17 != NULL) {
        var_5 = arg0;
        if (func_002A3858(0) != 0) {
            func_002A37F8(temp_17, var_5, 1);
            if (M2C_FIELD(temp_17, u16 *, 0x78) & 0x3C) {
                func_002A39F8(temp_17, temp_17 + 0x48);
            }
            func_002A0D30(temp_17 + 0x36);
            return;
        }
    }
    func_002A0D30(arg0 + 0x36, var_5);
    if (M2C_FIELD(arg0, u16 *, 0x78) & 0x3C) {
        func_002A39F8(arg0, arg0 + 0x48);
    }
    if (M2C_FIELD(arg0, u16 *, 0xB0) & 0x3C) {
        func_002A39F8(arg0, arg0 + 0x80);
    }
}

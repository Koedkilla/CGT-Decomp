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
M2C_UNK func_0013D3C8();                 /* extern */
M2C_UNK func_0016CA68();               /* extern */
M2C_UNK func_0016CAD8();          /* extern */
M2C_UNK func_0016CE58();                         /* extern */
M2C_UNK func_0016CF38();                /* extern */

void func_0013D578(s32 arg0, void *arg1) {
    s32 sp0;
    s32 sp4;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_20;
    s32 temp_21;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_16;
    s32 var_3;

    var_3 = 0;
    var_16 = 0;
    temp_20 = M2C_FIELD(arg1, s32 *, 0xC);
    temp_21 = M2C_FIELD(arg1, s32 *, 0x1C);
    temp_18 = M2C_FIELD(arg1, s32 *, 0x20);
    temp_17 = M2C_FIELD(arg1, s32 *, 0x34);
    if (temp_20 > 0) {
        do {
            var_16 = var_16 + 1 + var_3;
            var_3 += 1;
        } while (var_3 < temp_20);
    }
    if (temp_21 == temp_20) {
        sp0 = temp_17;
        sp4 = M2C_FIELD(arg1, s32 *, 0x38);
    } else {
        func_0016CAD8(arg0, m2c_sp, &sp4);
        if (temp_18 != temp_17) {
            sp0 += (s32) ((temp_20 - temp_21) * (temp_17 - temp_18)) / var_16;
        }
        temp_18_2 = M2C_FIELD(arg1, s32 *, 0x24);
        temp_17_2 = M2C_FIELD(arg1, s32 *, 0x38);
        if (temp_18_2 != temp_17_2) {
            sp4 += (s32) ((temp_20 - temp_21) * (temp_17_2 - temp_18_2)) / var_16;
        }
    }
    func_0016CA68(arg0, sp0, sp4);
    func_0013D3C8(arg0, arg1);
    if (temp_21 == temp_20) {
        temp_4 = *(s32 *)0xF5767C;
        if (temp_4 != 0) {
            func_0016CF38(temp_4, 0x80);
            temp_4_2 = *(s32 *)0xF5767C;
            if (temp_4_2 != 0) {
                func_0016CE58(temp_4_2);
            }
        }
    }
}

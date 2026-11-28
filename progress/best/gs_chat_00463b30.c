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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_0045D238(); /* extern */
void *func_0045F990();                      /* extern */
s32 func_004602D0();                        /* extern */
M2C_UNK func_00460690();               /* extern */
s32 func_004C76FC();                        /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;
extern M2C_UNK D_006151A0;

void func_00463B30(s32 arg0, void *arg1) {
    s32 sp20;
    M2C_UNK *var_20;
    s32 temp_17;
    s32 temp_19;
    void *temp_2;
    void *temp_3;

    if (arg0 == 0) {
        func_003543E8(&D_00614DF0, 0x74F, &D_00614E30);
    }
    temp_3 = M2C_FIELD(arg1, void **, 0x20);
    temp_19 = M2C_FIELD(arg1, s32 *, 8);
    temp_17 = M2C_FIELD(temp_3, s32 *, 0);
    if (M2C_FIELD(arg1, s32 *, 0x24) >= 2) {
        var_20 = M2C_FIELD(temp_3, M2C_UNK **, 4);
    } else {
        var_20 = &D_006151A0;
    }
    if (func_004C76FC(temp_19, arg0 + 0x36C) != 0) {
        func_00460690(arg0, temp_19, temp_17);
        if (func_004602D0(arg0, temp_17) != 0) {
            temp_2 = func_0045F990(arg0, temp_17);
            if (temp_2 != NULL) {
                if (M2C_FIELD(temp_2, s32 *, 0xC) != 0) {
                    func_0045D238(arg0, 7, M2C_FIELD(temp_2, s32 *, 0xC), m2c_sp, M2C_FIELD(temp_2, s32 *, 0x2C), 0, temp_17, 0x14, temp_17, temp_19, 0, var_20, 0);
                }
                if (M2C_FIELD(temp_2, s32 *, 0x20) != 0) {
                    sp20 = temp_17;
                    func_0045D238(arg0, 0xC, M2C_FIELD(temp_2, s32 *, 0x20), &sp20, M2C_FIELD(temp_2, s32 *, 0x2C), 0, temp_17, 4);
                }
            }
        }
    }
}

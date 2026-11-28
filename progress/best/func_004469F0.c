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
M2C_UNK func_00445FC0();           /* extern */
M2C_UNK func_004C9058(); /* extern */
extern M2C_UNK D_00569350;
extern M2C_UNK D_00611D98;
extern M2C_UNK D_00611DA0;
extern M2C_UNK D_00611DA8;

void func_004469F0(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK sp80;
    s32 sp180;
    M2C_UNK *var_20;
    s32 temp_17_2;
    s32 temp_17_3;
    s32 temp_2;
    s32 var_19;
    s32 var_21;
    s32 var_23;
    u8 *temp_17;
    void *var_2;

    sp180 = 0;
    if ((u32) (arg2 - 1) < 2U) {
        var_23 = M2C_FIELD(arg0, s32 (**)(s32, s32), 0x98)(arg2, M2C_FIELD(arg0, s32 *, 0x114));
    } else {
        var_23 = 1;
    }
    var_21 = 0;
    M2C_FIELD(arg0, M2C_UNK (**)(s32, M2C_UNK *, s32), 0x94)(arg2, &sp80, M2C_FIELD(arg0, s32 *, 0x114));
    if (sp180 > 0) {
        do {
            temp_17 = &sp80 + var_21;
            var_20 = *(s32 *)((*temp_17 * 4) + &D_00569350);
            if (var_20 == NULL) {
                var_20 = &D_00611D98;
            }
            if (arg2 == 0) {
                func_00445FC0(arg1, var_20);
                M2C_FIELD((M2C_FIELD(arg1, s32 *, 0x800) + arg1), s8 *, -1) = 0x5C;
                temp_17_2 = M2C_FIELD(arg1, s32 *, 0x800);
                M2C_FIELD(arg0, M2C_UNK (**)(u8, void *, s32), 0x88)(*temp_17, arg1, M2C_FIELD(arg0, s32 *, 0x114));
                temp_2 = M2C_FIELD(arg1, s32 *, 0x800);
                var_2 = temp_2 + arg1;
                if (temp_17_2 == temp_2) {
                    func_00445FC0(arg1, &D_00611DA0);
                    var_2 = M2C_FIELD(arg1, s32 *, 0x800) + arg1;
                }
                M2C_FIELD(var_2, s8 *, -1) = 0x5C;
            } else {
                var_19 = 0;
                if (var_23 > 0) {
                    do {
                        func_004C9058(m2c_sp, &D_00611DA8, var_20, var_19);
                        func_00445FC0(arg1, m2c_sp);
                        M2C_FIELD((M2C_FIELD(arg1, s32 *, 0x800) + arg1), s8 *, -1) = 0x5C;
                        temp_17_3 = M2C_FIELD(arg1, s32 *, 0x800);
                        if (arg2 == 1) {
                            M2C_FIELD(arg0, M2C_UNK (**)(u8, s32, void *, s32), 0x8C)(M2C_FIELD((m2c_sp + var_21), u8 *, 0x80), var_19, arg1, M2C_FIELD(arg0, s32 *, 0x114));
                        } else if (arg2 == 2) {
                            M2C_FIELD(arg0, M2C_UNK (**)(u8, s32, void *, s32), 0x90)(M2C_FIELD((m2c_sp + var_21), u8 *, 0x80), var_19, arg1, M2C_FIELD(arg0, s32 *, 0x114));
                        }
                        if (temp_17_3 == M2C_FIELD(arg1, s32 *, 0x800)) {
                            func_00445FC0(arg1, &D_00611DA0);
                        }
                        var_19 += 1;
                        M2C_FIELD((M2C_FIELD(arg1, s32 *, 0x800) + arg1), s8 *, -1) = 0x5C;
                    } while (var_19 < var_23);
                }
            }
            var_21 += 1;
        } while (var_21 < sp180);
    }
}

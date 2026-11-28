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
M2C_UNK func_002EC950(); /* extern */
M2C_UNK func_00313B08();                         /* extern */
M2C_UNK func_00313BB0();                      /* extern */
M2C_UNK func_00406F88();                         /* extern */
M2C_UNK func_00407170();                         /* extern */
s32 func_00407BF8();            /* extern */
extern s32 D_00567578;

void func_003129C0(void *arg0) {
    s32 temp_3;
    s32 var_16_2;
    s32 var_2;
    u32 var_17;
    void *temp_6;
    void *var_16;

    var_17 = 0;
    var_16 = M2C_FIELD(arg0, void **, 4);
    func_00407170(D_00567578);
    func_00406F88(D_00567578);
    if (M2C_FIELD(arg0, u32 *, 0x10) != 0) {
        do {
            if (M2C_FIELD(var_16, s32 *, 0x44) >= 0) {
                func_00313BB0(var_16);
            }
            var_17 += 1;
            var_16 += 0xF0;
        } while (var_17 < (u32) M2C_FIELD(arg0, u32 *, 0x10));
    }
    var_16_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x14) > 0) {
        do {
            temp_6 = (var_16_2 * 0x230) + M2C_FIELD(arg0, s32 *, 8);
            temp_3 = M2C_FIELD(temp_6, s32 *, 0x1F0);
            var_2 = temp_3 >> 3;
            if (((temp_3 & 3) == 1) || (var_2 = temp_3 >> 3, (M2C_FIELD(temp_6, s32 *, 0x224) != 0))) {
                if (var_2 & 1) {
                    func_002EC950(M2C_FIELD(temp_6, s32 *, 0x1F8), 0, temp_6 + 0x10, m2c_sp);
                }
                if (func_00407BF8(D_00567578, m2c_sp, 0) != 0) {
                    func_00313B08(M2C_FIELD(arg0, s32 *, 8) + (var_16_2 * 0x230));
                }
            }
            var_16_2 += 1;
        } while (var_16_2 < M2C_FIELD(arg0, s32 *, 0x14));
    }
}

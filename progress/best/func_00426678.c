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
M2C_UNK func_00376EB8(); /* extern */
M2C_UNK func_00379B30();                      /* extern */
M2C_UNK func_003D90D8();       /* extern */
M2C_UNK func_004225B8();                      /* extern */
M2C_UNK func_00426990();                      /* extern */
void *func_004BD800();                  /* extern */

void func_00426678(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_6;
    s32 temp_7;
    s32 temp_7_2;
    s32 var_19;
    u32 var_17_2;
    void *temp_2_2;
    void *var_16;
    void *var_17;

    func_00379B30(m2c_sp);
    func_00376EB8(arg0 + 0x18, 4, 1, arg1);
    func_00376EB8(arg0 + 0x1C, 4, 1, arg1);
    func_00376EB8(arg0 + 0x20, 4, 1, arg1);
    func_00376EB8(arg0 + 0xA0, 4, 1, arg1);
    func_00376EB8(arg0 + 0xA4, 4, 1, arg1);
    func_00376EB8(arg0 + 0xCC, 4, 1, arg1);
    func_00376EB8(arg0 + 0x24, 4, 1, arg1);
    func_00376EB8(arg0 + 0x28, 4, 1, arg1);
    func_00376EB8(arg0 + 0x38, 4, 1, arg1);
    func_00376EB8(arg0 + 0x3C, 4, 1, arg1);
    func_00376EB8(arg0 + 0x40, 4, 1, arg1);
    temp_2 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_16 = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, void **, 8) = func_004BD800((M2C_FIELD(arg0, u32 *, 0x20) + (temp_2 * temp_2)) << 5, 0x23);
    var_19 = temp_16 - 1;
    temp_2_2 = func_004BD800(temp_16 * 0x30, 0x5C);
    var_17 = temp_2_2;
    if (temp_16 != 0) {
        do {
            var_19 -= 1;
            func_004225B8(var_17);
            var_17 += 0x30;
        } while (var_19 != -1);
    }
    var_17_2 = 0;
    M2C_FIELD(arg0, void **, 0x58) = temp_2_2;
    temp_7 = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, void **, 0x60) = func_004BD800((M2C_FIELD(arg0, s32 *, 0x1C) - 1) * (M2C_FIELD(arg0, s32 *, 0x18) - 1) * 0x10, 0x5C);
    temp_7_2 = temp_7 * 0x30;
    temp_6 = (temp_7 - 1) * (M2C_FIELD(arg0, s32 *, 0x18) - 1) * 4;
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) + (M2C_FIELD(arg0, u32 *, 0x20) << 5) + temp_7_2 + temp_6);
    func_003D90D8(arg0 + 0x80, arg1, temp_6, temp_7_2);
    func_003D90D8(arg0 + 0x70, arg1);
    func_00376EB8(arg0 + 0x90, 4, 1, arg1);
    var_16 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(arg0, u32 *, 0x20) != 0) {
        do {
            func_00376EB8(var_16, 4, 1, arg1);
            var_17_2 += 1;
            func_00376EB8(var_16 + 0xC, 4, 1, arg1);
            func_00376EB8(var_16 + 8, 4, 1, arg1);
            func_00376EB8(var_16 + 0x10, 4, 1, arg1);
            func_00376EB8(var_16 + 0x14, 4, 1, arg1);
            func_00376EB8(var_16 + 4, 4, 1, arg1);
            func_00376EB8(var_16 + 0x18, 2, 1, arg1);
            func_00376EB8(var_16 + 0x1C, 2, 1, arg1);
            M2C_FIELD(var_16, f32 *, 0x18) = 0.0f;
            M2C_FIELD(var_16, f32 *, 0x1C) = 0.0f;
            var_16 += 0x20;
        } while (var_17_2 < (u32) M2C_FIELD(arg0, u32 *, 0x20));
    }
    func_00426990(arg0);
}

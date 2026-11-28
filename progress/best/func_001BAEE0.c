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
void *func_004BD800();                  /* extern */
M2C_UNK func_004C5F08(); /* extern */
u32 func_004C6470();                                /* extern */
M2C_UNK func_004C7374();    /* extern */
s32 func_004C755C();                    /* extern */
M2C_UNK func_004C7848();              /* extern */
s32 func_004C7960();                          /* extern */
M2C_UNK func_004C90E0(); /* extern */
extern M2C_UNK D_005F2330;
extern M2C_UNK D_005F4338;
extern M2C_UNK D_005F4388;
extern M2C_UNK D_005F43A8;
extern M2C_UNK D_005F43C0;
extern void *D_0062F048;
extern u32 D_0062F04C;

s32 func_001BAEE0(s32 arg0, s32 arg2) {
    u16 sp30;
    u16 sp34;
    f32 sp38;
    u16 sp3C;
    M2C_UNK *var_4;
    s32 var_18;
    u32 temp_3;
    u32 var_19;
    void *var_16;

    var_18 = arg0;
    temp_3 = func_004C6470();
    if ((arg2 == 1) && (temp_3 != D_0062F04C)) {
        var_4 = &D_005F4338;
        goto block_7;
    }
    D_0062F04C = temp_3;
    if (arg2 == 0) {
        D_0062F048 = func_004BD800(temp_3 * 0x30, 0x4C);
    }
    if (D_0062F048 == NULL) {
        var_4 = &D_005F4388;
block_7:
        func_004C5F08(var_4);
        return 0;
    }
    var_16 = D_0062F048;
    var_19 = 0;
    if (D_0062F04C != 0) {
        do {
            if (arg2 == 0) {
                func_004C7374(var_16, 0, 0x30);
            }
            func_004C90E0(var_18, &D_005F43A8, m2c_sp, &sp30, &sp34, &sp38, &sp3C, 0);
            if (func_004C7960(m2c_sp) >= 0x23) {
                func_004C5F08(&D_005F2330, &D_005F43C0, m2c_sp, 0x22);
            }
            func_004C7848(var_16, m2c_sp);
            var_19 += 1;
            M2C_FIELD(var_16, u16 *, 0x24) = sp30;
            M2C_FIELD(var_16, u16 *, 0x26) = sp34;
            M2C_FIELD(var_16, f32 *, 0x28) = (f32) (sp38 * 100.0f);
            M2C_FIELD(var_16, u16 *, 0x2C) = sp3C;
            var_16 += 0x30;
            var_18 = func_004C755C(var_18, 0xA) + 1;
        } while (var_19 < (u32) D_0062F04C);
    }
    return 1;
}

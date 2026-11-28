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
M2C_UNK func_001072A8();             /* extern */
s32 func_00181698();                                /* extern */
s32 func_001818B0();                                /* extern */
M2C_UNK func_0022F558();                      /* extern */
void *func_00317658();             /* extern */
void *func_003192A0();                      /* extern */
s32 func_00347308();                     /* extern */
s32 func_00347450();                        /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s32 D_0055F9DC;

void func_00198F60(s32 arg0) {
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_20;
    s32 temp_3;
    s32 temp_4;
    s32 var_19;
    s32 var_2;
    u32 var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_4_2;
    void *var_16_2;
    void *var_17;

    var_19 = 0;
    if ((arg0 == -1) || (var_19 = func_00347450(D_0055F9DC, arg0), (var_19 != 0))) {
        var_16 = 1;
        temp_4 = D_0055F9C0;
        do {
            temp_20 = var_16 + 1;
            var_17 = func_00317658(temp_4, var_16, 1);
            var_16 = temp_20 & 0xFF;
            if (var_17 != NULL) {
                var_16_2 = var_17;
                do {
                    var_2 = 1;
                    var_17 = M2C_FIELD(var_17, void **, 0x14);
                    if (var_19 != 0) {
                        temp_4_2 = M2C_FIELD(var_16_2, void **, 0x2C);
                        if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

                        } else {
                            func_00548A68(temp_4_2, m2c_sp);
                        }
                        var_2 = func_00347308(var_19, m2c_sp);
                    }
                    if (var_2 != 0) {
                        temp_2 = func_003192A0(D_0055F9C0, M2C_FIELD(var_16_2, s32 *, 4));
                        if ((temp_2 != NULL) && ((func_00181698() != 1) || (func_001818B0() != 1) || (temp_3 = M2C_FIELD(temp_2, s32 *, 0), (temp_3 < 0)) || ((temp_3 >= 2) && (temp_3 != 7)))) {
                            temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
                            temp_7 = M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C);
                            temp_7(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x18), 0, 0, temp_7);
                            temp_3_2 = M2C_FIELD(temp_2, void **, 0x4C);
                            if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x24)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x20)) != 0) {
                                func_0022F558(temp_2);
                            }
                            if (M2C_FIELD(temp_2, s32 *, 0) == 1) {
                                func_001072A8(temp_2, 0);
                            }
                        }
                    }
                    var_16_2 = var_17;
                } while (var_17 != NULL);
                var_16 = temp_20 & 0xFF;
            }
        } while (var_16 < 3U);
    }
}

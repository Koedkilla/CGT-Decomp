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
void *func_00317658();             /* extern */
M2C_UNK func_00393D68(); /* extern */
s32 func_004C3F38(); /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s8 D_0055F920;
extern M2C_UNK D_00636278;

void func_001C2058(void *arg0) {
    M2C_UNK sp10;
    s32 temp_4_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 var_2;
    u32 var_18;
    void *temp_3;
    void *temp_4;
    void *var_16;

    if (!(M2C_FIELD(arg0, s32 *, 8) & 0x10) && !(M2C_FIELD(arg0, s32 *, 0x248) & 0x8000) && (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920)) {
        if (((M2C_FIELD(arg0, s32 *, 0xECC) != 0) || (M2C_FIELD(arg0, s32 *, 0xED0) != 0)) && (M2C_FIELD(arg0, s32 *, 0x720) != 0)) {
            var_2 = (M2C_FIELD(arg0, s64 *, 0x1378) & ~8) | 8;
        } else {
            temp_4 = M2C_FIELD(arg0, void **, 0x2C);
            if (!(M2C_FIELD(temp_4, f32 *, 0x16C) < 0.067f) && (temp_3 = arg0 + 0x330, (M2C_FIELD(temp_3, u16 *, 0xD6) != 0))) {
                if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

                } else {
                    func_00548A68(temp_4, m2c_sp);
                }
                var_18 = 0;
                func_00393D68(temp_3, M2C_FIELD(temp_3, u16 *, 0xD4), &sp10, 0);
                temp_4_2 = D_0055F9C0;
loop_14:
                var_16 = func_00317658(temp_4_2, var_18, 1);
                var_2_2 = var_18 + 1;
                if (var_16 != NULL) {
loop_16:
                    if (var_16 != arg0) {
                        var_2_3 = 1;
                        if (M2C_FIELD(var_16, f32 *, 0x180) == 0.0f) {
                            var_2_3 = 0;
                        }
                        if ((var_2_3 != 0) && (((u64) M2C_FIELD(var_16, u64 *, 0x1370) >> 0x3E) & 0xFF & 1) && (*(var_18 + (M2C_FIELD(arg0, u8 *, 0x11) * 3) + &D_00636278) == 0)) {
                            if (func_004C3F38(m2c_sp, &sp10, var_16 + 0xF30, var_16 + 0xF40, 0) != 0) {
                                var_2 = (M2C_FIELD(arg0, s64 *, 0x1378) & ~8) | 8;
                            } else {
                                goto block_25;
                            }
                        } else {
                            goto block_25;
                        }
                    } else {
block_25:
                        var_16 = M2C_FIELD(var_16, void **, 0x14);
                        var_2_2 = var_18 + 1;
                        if (var_16 == NULL) {
                            goto block_26;
                        }
                        goto loop_16;
                    }
                } else {
block_26:
                    var_18 = var_2_2 & 0xFF;
                    if (var_18 >= 3U) {
                        goto block_27;
                    }
                    goto loop_14;
                }
            } else {
                goto block_27;
            }
        }
    } else {
block_27:
        var_2 = M2C_FIELD(arg0, s64 *, 0x1378) & ~8;
    }
    M2C_FIELD(arg0, s64 *, 0x1378) = var_2;
}

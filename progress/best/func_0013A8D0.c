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
s32 func_00387CD8(); /* extern */
M2C_UNK func_00548A68();      /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;
extern s32 D_0055F9E8;

void func_0013A8D0(void *arg0) {
    s128 sp10;
    M2C_UNK var_7;
    s128 var_2;
    void *temp_2;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *var_4;
    void *var_4_2;

    if (!(((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x39) & 0xFF & 1)) {
        temp_4 = M2C_FIELD(arg0, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

        } else {
            func_00548A68(temp_4, m2c_sp);
        }
        var_4 = M2C_FIELD(arg0, void **, 0x720);
        if (var_4 == NULL) {
            if (!(M2C_FIELD(arg0, s64 *, 0x770) & (0x8000 << 0x1F))) {
                temp_6 = M2C_FIELD(arg0, void **, 0x1E4);
                if (temp_6 != NULL) {
                    temp_5 = M2C_FIELD(arg0, void **, 0xA24);
                    if (temp_5 == NULL) {
                        var_4 = M2C_FIELD(arg0, void **, 0x754);
                        goto block_24;
                    }
                    if (M2C_FIELD(temp_5, s32 *, 0x2C) != temp_6) {
                        var_4 = M2C_FIELD(arg0, void **, 0x754);
                        goto block_24;
                    }
                    if (M2C_FIELD(temp_5, s32 *, 0x30) < 2) {
                        var_4 = M2C_FIELD(arg0, void **, 0x754);
                        goto block_24;
                    }
                    if (M2C_FIELD(temp_5, s32 *, 0x14) != 2) {
                        var_4 = M2C_FIELD(arg0, void **, 0x754);
block_24:
                        if (var_4 == NULL) {
                            var_4_2 = M2C_FIELD(temp_6, void **, 0x2C);
                            goto block_32;
                        }
                        if (temp_6 != M2C_FIELD(var_4, s32 *, 0x68)) {
                            var_4_2 = M2C_FIELD(temp_6, void **, 0x2C);
block_32:
                            if (!(((s64) (M2C_FIELD(var_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                                goto block_33;
                            }
                            func_00548A68(var_4_2, &sp10, temp_6);
                        } else {
                            goto block_30;
                        }
                    } else {
                        var_2 = M2C_FIELD(temp_5, s128 *, 0);
                        goto block_23;
                    }
                    goto block_35;
                }
            } else {
                var_2 = M2C_FIELD(arg0, s128 *, 0x200);
block_23:
                sp10 = var_2;
                goto block_35;
            }
        } else {
block_30:
            var_4_2 = M2C_FIELD(var_4, void **, 0x2C);
            if (((s64) (M2C_FIELD(var_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF) {
                func_00548A68(var_4_2, &sp10);
            } else {
block_33:
                sp10 = M2C_FIELD(var_4_2, s128 *, 0x110);
            }
block_35:
            var_7 = 0;
            if (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) {
                temp_2 = M2C_FIELD(arg0, void **, 0x4C);
                if (M2C_FIELD(temp_2, f32 (**)(void *), 0x134)(arg0 + M2C_FIELD(temp_2, s16 *, 0x130)) < 0.5f) {
                    var_7 = ((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) < (u32) (M2C_FIELD(arg0, s32 *, 0x958) + 0x3A98)) ? 1 : 2;
                } else {
                    var_7 = 1;
                }
            }
            M2C_FIELD(arg0, s32 *, 0xEC4) = func_00387CD8(D_0055F9E8, m2c_sp, &sp10, var_7, arg0 + 0xEC0, M2C_FIELD(arg0, s32 *, 0xEC8));
        }
    }
}

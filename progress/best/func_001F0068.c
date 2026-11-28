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
s32 func_00181698();                         /* extern */
s32 func_001DEB90();                          /* extern */
M2C_UNK func_001FB218();                      /* extern */
M2C_UNK func_001FBE30();                 /* extern */
s32 func_0035A738();                   /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s32 D_00554444;
extern s8 D_0055F920;
extern s32 D_0055F990;
extern void *D_0055F9CC;

void func_001F0068(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8, s32 arg_sp10, s32 arg_sp18) {
    s32 sp0;
    s128 sp10;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s128 *var_7;
    s32 temp_21;
    s32 temp_6;
    s32 var_18;
    s32 var_19;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    u8 temp_4;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4_2;

    temp_6 = arg2 & 0xFFFF;
    var_19 = arg7;
    temp_21 = arg1 & 0xFFFF;
    sp24 = arg5;
    sp28 = arg6;
    sp20 = temp_6;
    var_18 = arg_sp0;
    if (var_19 == 0) {
        var_19 = M2C_FIELD(arg0, s32 *, 0x34);
    }
    if (var_18 == 0) {
        var_18 = M2C_FIELD(arg0, s32 *, 0x34);
    }
    temp_4 = M2C_FIELD(arg0, u8 *, 0x11);
    if ((temp_4 != D_0055F920) || (func_00181698(temp_4, temp_6) == 0)) {
        sp0 = M2C_FIELD(arg0, s32 *, 0x40);
        temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        if (M2C_FIELD(temp_3, s32 (**)(void *, void *, void *), 0x1F4)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x1F0), m2c_sp, D_0055F9CC) == 0) {
            if (arg3 == 1) {
                temp_2 = M2C_FIELD(arg0, void **, 0x480);
                var_3 = 0;
                if (temp_2 != NULL) {
                    var_3 = ((M2C_FIELD(temp_2, s32 *, 0x3E8) ^ 2) == 0) ? 0 : arg3;
                }
                if (var_3 == 0) {
                    goto block_12;
                }
            } else {
block_12:
                if (arg4 == 1) {
                    if (!(((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 0x1D) & 1) && (func_001DEB90(arg0) == 0) && !(M2C_FIELD(arg0, f32 *, 0x180) <= 0.0f)) {
                        goto block_17;
                    }
                } else {
block_17:
                    var_7 = NULL;
                    if ((M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) || (sp24 != 0)) {
                        temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
                        if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                            sp10 = M2C_FIELD(temp_4_2, s128 *, 0x110);
                        } else {
                            func_00548A68(temp_4_2, &sp10);
                        }
                        var_7 = &sp10;
                    }
                    if (temp_21 == 0xD59) {
                        sp0 = 0;
                    }
                    var_2 = 0;
                    if (M2C_FIELD(arg0, s32 *, 0x970) == 0) {
                        var_2 = (M2C_FIELD(arg0, s32 *, 0x248) & 0x400000) != 0;
                    }
                    if ((var_2 != 0) || (sp28 != 0)) {
                        temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, s32, s128 *, s32, s32, s32, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0xE8), var_18, sp20, var_7, sp0, arg_sp10, arg_sp18, D_0055F9CC, 0x43480000, 0x3F800000);
                    } else if (arg_sp8 != 0) {
                        temp_3_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                        M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32, s32, s128 *, s32, s32, s32, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3_3, s16 *, 0xE8), var_19, temp_21, var_7, sp0, arg_sp10, arg_sp18, D_0055F9CC, 0x43FA0000, 0x3F800000);
                    } else {
                        temp_3_4 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                        M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, s32, s32, s128 *, s32, s32, s32, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3_4, s16 *, 0xE8), var_19, temp_21, var_7, sp0, arg_sp10, arg_sp18, D_0055F9CC, 0x43FA0000, 0x3F800000);
                    }
                    var_2_2 = func_0035A738(D_0055F990, var_19, temp_21);
                    if (var_2_2 == 0) {
                        var_2_2 = D_00554444;
                    }
                    func_001FBE30(arg0, var_2_2);
                    func_001FB218(arg0);
                }
            }
        }
    }
}

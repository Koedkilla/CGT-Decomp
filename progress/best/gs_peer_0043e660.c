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

M2C_UNK func_003543E8(); /* extern */
s32 func_0043D330();                     /* extern */
M2C_UNK func_0043DB78();              /* extern */
M2C_UNK func_00440D00();   /* extern */
M2C_UNK func_00442938();        /* extern */
M2C_UNK func_00442AC8();    /* extern */
M2C_UNK func_0044E880();               /* extern */
M2C_UNK func_0044EA98();               /* extern */
M2C_UNK func_00454AC8(); /* extern */
s32 func_0045B4A8();                /* extern */
extern M2C_UNK D_00610E80;
extern M2C_UNK D_00610F30;
extern M2C_UNK D_00610F40;

void func_0043E660(s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5, void *arg6) {
    s32 *var_19;
    s32 *var_20;
    s32 temp_6;
    s32 temp_7;
    s32 var_17;
    s32 var_21;
    s32 var_5;
    s32 var_5_2;
    void *temp_16;

    var_17 = arg3;
    var_21 = arg1;
    if (arg6 == NULL) {
        func_003543E8(&D_00610E80, 0x2B3, &D_00610F30);
    }
    if (M2C_FIELD(arg6, void **, 0) == NULL) {
        func_003543E8(&D_00610E80, 0x2B3, &D_00610F40);
    }
    temp_16 = M2C_FIELD(arg6, void **, 0);
    if (M2C_FIELD(arg6, s32 *, 0x38) != 0) {
        func_0043DB78(temp_16, arg6);
        return;
    }
    if (var_21 != 0) {
        if (func_0043D330(temp_16) == 0) {
            if (func_0045B4A8(temp_16, M2C_FIELD(arg6, s32 *, 0x2C), M2C_FIELD(arg6, u16 *, 0x30)) != 0) {
                if (M2C_FIELD(arg6, s32 *, 0x34) != 0) {
                    M2C_FIELD(arg6, s32 *, 0x34) = 0;
                    M2C_FIELD(M2C_FIELD(temp_16, void **, 0xAF0), s32 *, 0xC4) = 1;
                }
            } else {
                var_21 = 0;
            }
        } else {
            M2C_FIELD(temp_16, s32 *, 0xB40) = 1;
        }
        if (var_21 != 0) {
            func_00442938(temp_16, 2, M2C_FIELD(arg6, s32 *, 0x20));
            if (var_17 > 0) {
                var_20 = arg5;
                var_19 = arg4;
                var_5 = *var_19;
loop_18:
                temp_7 = *var_20;
                var_20 += 4;
                var_19 += 4;
                func_00440D00(temp_16, var_5, 2, temp_7);
                var_17 -= 1;
                if (var_17 != 0) {
                    var_5 = *var_19;
                    goto loop_18;
                }
            }
            func_0044E880(M2C_FIELD(temp_16, s32 *, 0), arg2, M2C_FIELD(arg6, s32 *, 0x20));
            temp_6 = M2C_FIELD(temp_16, s32 *, 0xB48);
            if (temp_6 != 0) {
                func_0044EA98(M2C_FIELD(temp_16, s32 *, 0), arg2, temp_6);
            }
            var_5_2 = var_21;
            if (M2C_FIELD(arg6, s32 *, 0x34) != 0) {
                if (func_0043D330(temp_16, var_5_2) != 0) {
                    M2C_FIELD(M2C_FIELD(temp_16, void **, 0x1EF0), s32 *, 0x2C) = (s32) M2C_FIELD(arg6, s32 *, 0x2C);
                    M2C_FIELD(M2C_FIELD(temp_16, void **, 0x1EF0), u16 *, 0x30) = (u16) M2C_FIELD(arg6, u16 *, 0x30);
                    M2C_FIELD(M2C_FIELD(temp_16, void **, 0x1EF0), s32 *, 0x34) = 1;
                    M2C_FIELD(arg6, s32 *, 0x34) = 0;
                }
                goto block_27;
            }
        } else {
            goto block_26;
        }
    } else {
block_26:
        func_00442AC8(temp_16, 2, 0);
block_27:
        var_5_2 = var_21;
    }
    func_00454AC8(temp_16, var_5_2, (var_5_2 != 0) ? 0 : 9, 2, M2C_FIELD(arg6, s32 *, 0x10), M2C_FIELD(arg6, s32 *, 0x18), M2C_FIELD(arg6, s32 *, 0xC));
    func_0043DB78(temp_16, arg6);
}

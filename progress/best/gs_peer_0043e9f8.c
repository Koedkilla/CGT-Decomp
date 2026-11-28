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
s32 func_0042AF00();                    /* extern */
M2C_UNK func_0043D610(); /* extern */
M2C_UNK func_0043DB78();              /* extern */
void *func_0043DE00(); /* extern */
M2C_UNK func_004427A0();       /* extern */
s32 func_004459D0();               /* extern */
M2C_UNK func_0044E468(); /* extern */
M2C_UNK func_0045B3F0();              /* extern */
s32 func_004F83F0();                             /* extern */
extern M2C_UNK D_00610E80;
extern M2C_UNK D_00610EE8;
extern M2C_UNK D_00610F50;
extern M2C_UNK D_006110A0;
extern s8 D_006110A8;
extern M2C_UNK D_006110B0;
extern M2C_UNK func_0043E878;

s32 func_0043E9F8(void *arg0, s8 *arg1, s8 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0) {
    s8 sp30;
    s32 sp140;
    s32 sp150;
    s32 sp154;
    s32 temp_2_2;
    s32 var_18;
    s32 var_2;
    s32 var_30;
    s8 *var_20;
    void *temp_2;

    var_18 = arg5 & 0xFFFF;
    var_20 = arg1;
    var_30 = 0;
    sp150 = arg4;
    if (arg0 == NULL) {
        func_003543E8(&D_00610E80, 0x380, &D_00610EE8);
    }
    if (var_20 == NULL) {
        func_003543E8(&D_00610E80, 0x382, &D_006110A0);
        var_20 = &D_006110A8;
    }
    if (arg6 == 0) {
        func_003543E8(&D_00610E80, 0x386, &D_00610F50);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xB48) = arg3;
    if (sp150 == -1) {
        sp140 = 0;
        if (var_18 != 0) {
            sp154 = var_18;
        } else {
            sp154 = 0x1964;
        }
        var_2 = 0;
        if (func_004459D0(&sp150, func_004F83F0(sp140 & (-1U >> 0x20)), &sp154) == 0) {
            var_18 = (s32) (u16) sp154;
            var_30 = 1;
            goto block_12;
        }
        /* Duplicate return node #22. Try simplifying control flow for better match */
        return var_2;
    }
block_12:
    func_0043D610(&sp30, arg0 + 0x60, M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58), (u16) var_18);
    if (sp30 == 0) {
        func_003543E8(&D_00610E80, 0x3A7, &D_006110B0);
    }
    temp_2 = func_0043DE00(arg0, 1, 0, arg6, arg7, arg_sp0);
    var_2 = 0;
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, s32 *, 0x34) = var_30;
        temp_2_2 = func_0042AF00(var_20);
        M2C_FIELD(temp_2, s32 *, 0x20) = temp_2_2;
        if (temp_2_2 == 0) {
            func_0043DB78(arg0, temp_2);
            return 0;
        }
        M2C_FIELD(temp_2, s16 *, 0x30) = (s16) var_18;
        M2C_FIELD(temp_2, s32 *, 0x2C) = sp150;
        M2C_FIELD(temp_2, s32 *, 0x1C) = 2;
        if (*arg2 != 0) {
            M2C_FIELD(temp_2, s32 *, 0x24) = func_0042AF00(arg2, m2c_sp);
        }
        func_0045B3F0(arg0, m2c_sp);
        func_004427A0(arg0, 2, &sp30);
        func_0044E468(M2C_FIELD(arg0, s32 *, 0), &sp30, 0, m2c_sp, &func_0043E878, temp_2, 0);
        if (*arg2 != 0) {
            M2C_FIELD(arg0, s32 *, 0xB4C) = 1;
        }
        var_2 = 1;
        /* Duplicate return node #22. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

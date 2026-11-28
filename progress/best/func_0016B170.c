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

void *func_0013C380(s32);                           /* extern */
M2C_UNK func_0016C1C8();                            /* extern */
M2C_UNK func_0016C308(void *, void *, s32, s32, s32); /* extern */
M2C_UNK func_0016C3A0(void *, void *, s32, s32, s32); /* extern */
M2C_UNK func_0016C420(void *, void *, s32, s32, s32); /* extern */
M2C_UNK func_0019D390(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_001A8090(void *, M2C_UNK *);           /* extern */
M2C_UNK ovl_netgui_a_func_0016C298(void *, s32);    /* extern */

extern M2C_UNK func_0037C628;

void *func_0016B170(void *arg0, s32 arg1, M2C_UNK *arg2, s32 arg3, s32 arg4) {
    M2C_UNK *var_5;
    void *temp_2;

    func_0016C1C8();
    temp_2 = func_0013C380(((u32) (M2C_FIELD(arg0, s32 *, 0x44) + 0xF) >> 4) * 0x10);
    var_5 = arg2;
    if (temp_2 == NULL) {
        func_001A8090(&func_0037C628 + 0xE0, var_5);
        return NULL;
    }
    M2C_FIELD(temp_2, void **, 0x4C) = arg0;
    if (var_5 == NULL) {
        var_5 = ((M2C_UNK *)0x0037C728);
    }
    func_0019D390(temp_2 + 0x58, var_5, 0x3F);
    M2C_FIELD(temp_2, s8 *, 0x97) = 0;
    func_0016C308(arg0, temp_2, arg1, arg3, arg4);
    func_0016C3A0(arg0, temp_2, arg1, arg3, arg4);
    ovl_netgui_a_func_0016C298(temp_2, arg1);
    func_0016C420(arg0, temp_2, arg1, arg3, arg4);
    return temp_2;
}

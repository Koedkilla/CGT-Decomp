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

M2C_UNK func_001ADA08();                         /* extern */
M2C_UNK func_001ADB68();                         /* extern */
s32 func_001ADD48();                             /* extern */
M2C_UNK func_001ADF50();                         /* extern */
M2C_UNK func_001AE3C0();                         /* extern */
M2C_UNK func_001AE9B0();                         /* extern */
M2C_UNK func_001AECF0();                         /* extern */
M2C_UNK func_001AF120();                         /* extern */
M2C_UNK func_001AF320();                         /* extern */
M2C_UNK func_001AFD50();                         /* extern */
M2C_UNK ovl_netgui_a_func_001AD868();            /* extern */
M2C_UNK ovl_netgui_a_func_001AEE90();            /* extern */
extern s32 D_0083365C;

void func_001B00C8(s32 arg0) {
    s32 temp_17;

    temp_17 = D_0083365C;
    if (temp_17 & 2) {
        func_001ADD48();
        ovl_netgui_a_func_001AEE90(arg0);
        func_001AECF0(arg0);
        func_001ADA08(arg0);
        func_001ADB68(arg0);
        goto block_9;
    }
    if (temp_17 & 4) {
        ovl_netgui_a_func_001AEE90(arg0);
        func_001ADA08(arg0);
        func_001AF320(arg0);
        ovl_netgui_a_func_001AD868(arg0);
        if (temp_17 & 8) {
            if (func_001ADD48(arg0) == 1) {
                func_001AFD50(arg0);
            }
        } else {
            func_001AE3C0(arg0);
        }
    } else {
        if (temp_17 & 1) {
            func_001ADF50(arg0);
            func_001AE9B0(arg0);
            func_001ADA08(arg0);
            func_001AF320(arg0);
block_9:
            ovl_netgui_a_func_001AD868(arg0);
            return;
        }
        if (temp_17 & 0x420) {
            func_001AF320(arg0);
            return;
        }
        if (!(temp_17 & 0x40) && (temp_17 & 0x10)) {
            func_001AF120(arg0);
            func_001AE3C0(arg0);
            func_001ADA08(arg0);
            func_001AF320(arg0);
            ovl_netgui_a_func_001AD868(arg0);
        }
    }
}

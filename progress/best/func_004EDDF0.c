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

M2C_UNK func_004ED9C8(); /* extern */
s32 func_004EE948();                    /* extern */

void func_004EDDF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8, s32 arg_sp10) {
    s32 sp0;
    s32 temp_17;
    s32 temp_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_3;

    sp0 = arg3;
    if (arg5 == 1) {
        if ((arg6 == 0) && (arg_sp8 == 0)) {
            temp_2 = func_004EE948(1);
            temp_3 = (arg4 * 4) + sp0;
            M2C_FIELD(temp_3, s32 *, 8) = temp_2;
            M2C_FIELD(temp_3, s32 *, 0) = temp_2;
        }
        temp_16 = arg1 + (arg4 * 8);
        func_004ED9C8(arg0, temp_16, arg2, arg7, arg_sp0, arg_sp8, arg_sp10, 0);
        M2C_FIELD(temp_16, s32 *, 0x10) = (s32) M2C_FIELD(temp_16, s32 *, 0);
        M2C_FIELD(temp_16, s32 *, 0x14) = (s32) M2C_FIELD(temp_16, s32 *, 4);
        return;
    }
    temp_17 = arg4 * 8;
    temp_16_2 = (arg4 * 4) + sp0;
    M2C_FIELD(temp_16_2, s32 *, 0) = func_004EE948(arg0, 1);
    func_004ED9C8(arg0, arg1 + temp_17, arg2, arg7, arg_sp0, arg_sp8, arg_sp10, 0);
    M2C_FIELD(temp_16_2, s32 *, 8) = func_004EE948(arg0, 1);
    func_004ED9C8(arg0, arg1 + (temp_17 + 0x10), arg2, arg7, arg_sp0, arg_sp8, arg_sp10, 0);
}

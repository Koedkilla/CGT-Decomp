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

M2C_UNK func_001FF548();                 /* extern */
M2C_UNK func_001FFD30();                 /* extern */
M2C_UNK func_00200468();                 /* extern */
M2C_UNK func_00200E20();                 /* extern */
s32 func_00201890();                     /* extern */

void func_002036D8(s32 arg0, void *arg1) {
    u16 temp_3;
    void *temp_18;

    temp_18 = M2C_FIELD(arg1, void **, 0x34);
    if (temp_18 != NULL) {
        temp_3 = M2C_FIELD(temp_18, u16 *, 2);
        if (temp_3 & 0x7C00) {
            if ((((s32) temp_3 >> 0xB) & 1) && (func_00201890() == 1)) {
                func_001FF548(arg0, arg1);
            }
            if ((((s32) M2C_FIELD(temp_18, u16 *, 2) >> 0xD) & 1) && (func_00201890(arg0, arg1) == 1)) {
                func_001FFD30(arg0, arg1);
            }
            if ((((s32) M2C_FIELD(temp_18, u16 *, 2) >> 0xC) & 1) && (func_00201890(arg0, arg1) == 1)) {
                func_00200468(arg0, arg1);
            }
            if ((((s32) M2C_FIELD(temp_18, u16 *, 2) >> 0xA) & 1) && (func_00201890(arg0, arg1) == 1)) {
                func_00200E20(arg0, arg1);
            }
        }
    }
}

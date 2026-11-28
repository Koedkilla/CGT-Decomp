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

M2C_UNK func_0029E068();         /* extern */
M2C_UNK func_0029EDC8();        /* extern */
M2C_UNK func_0029F138();        /* extern */
extern M2C_UNK D_005FBDF0;
extern M2C_UNK D_005FBE18;
extern M2C_UNK D_005FBEE0;
extern u32 D_00634AC0;
extern s32 D_00634ACC;
extern s32 D_00634AD4;
extern s32 D_00634AD8;
extern u32 D_00634ADC;
extern s32 D_00634AE0;
extern s32 D_00634B00;

void func_0029E7E8(u32 arg0) {
    u32 temp_5;
    u32 temp_6;

    if (arg0 != 0) {
        if (D_00634ACC == 0) {
            func_0029E068(&D_005FBEE0, arg0);
            return;
        }
        if (D_00634B00 == 0) {
            temp_5 = ((u32) (arg0 + D_00634AD4) >> D_00634AC0) - D_00634AD8;
            if (temp_5 < (u32) D_00634AC0) {
                func_0029E068(&D_005FBDF0, temp_5, arg0);
                return;
            }
            if ((u32) D_00634ADC >= temp_5) {
                temp_6 = *(s32 *)((temp_5 * 4) + D_00634AE0);
                if (temp_6 < 4U) {
                    func_0029EDC8(&D_00634AE0, temp_5, temp_6, arg0);
                    return;
                }
                func_0029F138(&D_00634AE0, temp_5, temp_6, arg0);
                return;
            }
            func_0029E068(&D_005FBE18, temp_5, arg0);
        }
    }
}

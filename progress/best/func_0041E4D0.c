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
M2C_UNK func_00376EB8();    /* extern */
M2C_UNK func_00379B30();                      /* extern */
s32 **func_004BD7E0();              /* extern */
s32 *func_004BD800();                   /* extern */
M2C_UNK func_004C7374();    /* extern */

void func_0041E4D0(void *arg0, s32 arg1) {
    s32 sp10;
    s32 **temp_16;
    s32 **temp_2;
    s32 **temp_4;

    func_00379B30(m2c_sp);
    func_00376EB8(&sp10, 4, 1, arg1);
    if (sp10 != 0) {
        if (M2C_FIELD(arg0, s32 ***, 0x48) == NULL) {
            temp_2 = func_004BD7E0(8, 0x58);
            func_004C7374(temp_2, 0, 8);
            M2C_FIELD(arg0, s32 ***, 0x48) = temp_2;
        }
        temp_16 = M2C_FIELD(arg0, s32 ***, 0x48);
        *temp_16 = func_004BD800(sp10 * 0xC, 0x58);
        temp_4 = M2C_FIELD(arg0, s32 ***, 0x48);
        if (temp_4 != NULL) {
            func_00376EB8(*temp_4, 1, sp10 * 0xC, arg1);
        } else {
            func_00376EB8(NULL, 1, sp10 * 0xC, arg1);
        }
    }
}

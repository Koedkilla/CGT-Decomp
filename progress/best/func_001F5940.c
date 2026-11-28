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

M2C_UNK func_001C36C8();             /* extern */
M2C_UNK func_001CA6B8();    /* extern */
M2C_UNK func_001E7698();             /* extern */
M2C_UNK func_001ECA10();             /* extern */
s32 func_00242928();                    /* extern */
extern u8 D_005623E8;

void func_001F5940(void *arg0) {
    s32 temp_6;
    s32 var_3;
    u8 temp_5;
    void *temp_2;

    temp_5 = M2C_FIELD(arg0, u8 *, 0x46);
    temp_6 = M2C_FIELD(arg0, s32 *, 0xA0C);
    M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) & 0xFFFF9982);
    if (temp_5 == D_005623E8) {
        temp_2 = M2C_FIELD(arg0, void **, 0x480);
        var_3 = 0;
        if (temp_2 != NULL) {
            var_3 = M2C_FIELD(temp_2, s32 *, 0x3E8) != 2;
        }
        if (var_3 != 1) {
            if ((M2C_FIELD(arg0, s32 *, 0x440) != 9) && (M2C_FIELD(arg0, s32 *, 0x458) != 7)) {
                func_001CA6B8(arg0, 1, 0);
            }
        } else if ((temp_6 != 0) && ((func_00242928(temp_6, temp_5, temp_6) == 0) || (M2C_FIELD(arg0, s32 *, 0xF00) & 0x800))) {
            func_001E7698(arg0, 1);
        }
        if (M2C_FIELD(arg0, s32 *, 0xED0) != 0) {
            func_001C36C8(arg0, 7);
        }
        func_001ECA10(arg0);
        return;
    }
    func_001ECA10(arg0, temp_5, temp_6);
}

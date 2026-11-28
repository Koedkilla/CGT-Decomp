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

M2C_UNK func_004C7374(); /* extern */
M2C_UNK func_004D5B78();                    /* extern */
M2C_UNK func_004D7B10(); /* extern */
M2C_UNK func_004D8BC0(); /* extern */
s32 func_005051A8();                         /* extern */
M2C_UNK func_005052E0(); /* extern */
extern M2C_UNK D_0061F2F0;
extern M2C_UNK D_0061F358;
extern M2C_UNK D_0061F370;
extern M2C_UNK D_0061F3C0;
extern M2C_UNK D_0061F3E8;
extern M2C_UNK D_0061F410;
extern M2C_UNK *D_00823040;
extern M2C_UNK D_008231C0;
extern s32 D_008231EC;
extern M2C_UNK D_008231F0;

s32 func_00504C50(s32 arg0) {
    M2C_UNK *temp_16;
    s32 temp_2;

    if (D_008231EC == 0) {
        func_004D7B10(&D_0061F2F0, &D_0061F358);
        func_004D7B10(&D_0061F370);
        return -1;
    }
    if (arg0 & 0x3F) {
        func_004D7B10(&D_0061F2F0, &D_0061F358);
        func_004D7B10(&D_0061F3C0, (M2C_UNK *) arg0, 0x40);
        return -0x16;
    }
    func_004D5B78(arg0, arg0 + 0x133F);
    func_004C7374(&D_008231F0, 0, 0x38);
    func_004D8BC0(&D_008231C0, 0, 0, NULL, 0, &D_00823040, 4, 0, 0);
    if (D_00823040 != NULL) {
        func_005052E0(arg0, D_00823040, 0x1340, 0);
        func_004D8BC0(&D_008231C0, 1, 0, &D_00823040, 4, &D_00823040, 4, 0, 0);
        temp_16 = D_00823040;
        func_004D7B10(&D_0061F2F0, &D_0061F358);
        func_004D7B10(&D_0061F410, temp_16);
        do {
            temp_2 = func_005051A8(0x7D0);
        } while (temp_2 >= 2);
        return temp_2;
    }
    func_004D7B10(&D_0061F2F0, &D_0061F358);
    func_004D7B10(&D_0061F3E8);
    return -2;
}

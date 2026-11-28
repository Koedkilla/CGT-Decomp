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

s32 func_00106D30();                                /* extern */
M2C_UNK func_0011CBB8();                /* extern */
M2C_UNK func_0011CCC0();                /* extern */
M2C_UNK func_0011CD18();                         /* extern */
M2C_UNK func_0011CD48();                   /* extern */
M2C_UNK func_0011CD60();                         /* extern */
M2C_UNK func_0011CEB0(); /* extern */
M2C_UNK func_001A8090();                      /* extern */
extern M2C_UNK D_006236B0;
extern s128 func_00375450;

s32 func_00106A38(s32 arg0, s32 arg2, s32 arg3) {
    s64 temp_7;
    s64 temp_8;

    if (func_00106D30() < 6) {
        func_001A8090(&func_00375450 + 0xE8);
        return -1;
    }
    func_0011CBB8(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564), 0);
    func_0011CCC0(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564), 0);
    func_0011CD48(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564), func_00375450);
    func_0011CEB0(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564), 0, 0x46);
    temp_7 = (s64) M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0xC8) << 0x10;
    temp_8 = (s64) M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0xCC) << 0x18;
    func_0011CEB0(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564), 1, M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0xC0) | ((s64) M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0xC4) << 8) | temp_7 | temp_8, temp_7, temp_8);
    func_0011CEB0(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564), 5, ((arg0 * 0x10) + 0x6C00) | (((arg3 * 0x10) + 0x71F0) << 0x10));
    func_0011CEB0(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564), 5, ((arg2 * 0x10) + 0x6C00) | (((arg3 * 0x10) + 0x7200) << 0x10));
    func_0011CD60(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564));
    func_0011CD18(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564));
    return 0;
}

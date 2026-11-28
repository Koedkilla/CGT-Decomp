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
M2C_UNK func_002A0D30();                      /* extern */
M2C_UNK func_002A3918();                      /* extern */
M2C_UNK func_002A3980();                      /* extern */
M2C_UNK func_002A3B78();                      /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920();                         /* extern */
M2C_UNK func_004C7374(); /* extern */

void func_002A2A58(void *arg0) {
    s64 sp28;
    s64 sp30;
    M2C_UNK (*temp_2)(s32);
    s32 temp_18;
    s64 temp_10;
    s64 temp_11;
    s64 temp_7;
    s64 temp_8;
    s64 temp_9;
    u16 temp_3;
    u16 temp_3_2;
    void *temp_16;
    void *temp_19;

    temp_16 = arg0 + 0x48;
    temp_19 = M2C_FIELD(arg0, void **, 0xC);
    temp_3 = M2C_FIELD(temp_16, u16 *, 0x30) | 0x40;
    M2C_FIELD(temp_16, u16 *, 0x30) = temp_3;
    if (temp_3 & 1) {
        func_002A3980(temp_16);
    } else {
        M2C_FIELD(temp_16, u16 *, 0x30) = (u16) (temp_3 | 1);
    }
    temp_18 = func_002A48C8();
    func_002A3918(arg0);
    temp_3_2 = M2C_FIELD(temp_16, u16 *, 0x30) & 0xFFFE;
    M2C_FIELD(temp_16, u16 *, 0x30) = temp_3_2;
    if (temp_3_2 & 2) {
        M2C_FIELD(temp_16, u16 *, 0x30) = (u16) (temp_3_2 & 0xFFFC);
        func_002A0D30(temp_16 + 0x30);
    }
    temp_11 = M2C_FIELD(arg0, s64 *, 0x48);
    temp_10 = M2C_FIELD(temp_16, s64 *, 8);
    temp_9 = M2C_FIELD(temp_16, s64 *, 0x10);
    temp_7 = M2C_FIELD(temp_16, s64 *, 0x28);
    temp_8 = (s64) M2C_FIELD(temp_16, u16 *, 0x30);
    sp28 = temp_7;
    sp30 = temp_8;
    func_004C7374(temp_16, 0, 0x38, temp_7, temp_8, temp_9, temp_10, temp_11, temp_11, temp_10, temp_9, M2C_FIELD(temp_16, s64 *, 0x18), M2C_FIELD(temp_16, s64 *, 0x20));
    func_002A4920(temp_18);
    if (M2C_FIELD(temp_19, u16 *, 0xA) & 0x10) {
        temp_2 = M2C_FIELD(M2C_FIELD(temp_19, void **, 4), M2C_UNK (**)(s32), 0x10);
        if (temp_2 != NULL) {
            temp_2((s32) sp28);
        }
    }
    func_002A3B78(m2c_sp);
}

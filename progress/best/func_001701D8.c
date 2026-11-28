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

M2C_UNK func_001703D0();                            /* extern */
M2C_UNK func_00170478();                      /* extern */
s32 func_00191788(); /* extern */

void func_001701D8(void *arg0) {
    s64 temp_8;
    s64 temp_9;
    void *temp_4;
    void *temp_5;
    void *var_2;
    void *var_2_2;
    void *var_2_3;
    void *var_3;
    void *var_3_2;
    void *var_3_3;
    void *var_4;
    void *var_4_2;

    func_001703D0();
    func_00170478(arg0);
    M2C_FIELD(arg0, s32 *, 0x634) = 0;
    M2C_FIELD(arg0, s32 *, 0x638) = 0;
    M2C_FIELD(arg0, s32 *, 0x630) = 0x10000003;
    temp_4 = arg0 + 0x680;
    M2C_FIELD(arg0, s32 *, 0x63C) = func_00191788(0x50, 0, 3, 0);
    M2C_FIELD(arg0, s32 *, 0x670) = 0x60000000;
    var_2 = arg0 + 0x630;
    M2C_FIELD(arg0, s32 *, 0x674) = 0;
    var_3 = temp_4;
    M2C_FIELD(arg0, s32 *, 0x678) = 0;
    M2C_FIELD(arg0, s32 *, 0x67C) = 0;
    do {
        M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_2, s64 *, 0);
        M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_2, s64 *, 8);
        M2C_FIELD(var_3, s64 *, 0x10) = (s64) M2C_FIELD(var_2, s64 *, 0x10);
        M2C_FIELD(var_3, s64 *, 0x18) = (s64) M2C_FIELD(var_2, s64 *, 0x18);
        var_2 += 0x20;
        var_3 += 0x20;
    } while (var_2 != (arg0 + 0x670));
    M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_2, s64 *, 0);
    temp_5 = arg0 + 0x720;
    M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_2, s64 *, 8);
    var_2_2 = temp_4;
    var_3_2 = temp_5;
    do {
        M2C_FIELD(var_3_2, s64 *, 0) = (s64) M2C_FIELD(var_2_2, s64 *, 0);
        M2C_FIELD(var_3_2, s64 *, 8) = (s64) M2C_FIELD(var_2_2, s64 *, 8);
        M2C_FIELD(var_3_2, s64 *, 0x10) = (s64) M2C_FIELD(var_2_2, s64 *, 0x10);
        M2C_FIELD(var_3_2, s64 *, 0x18) = (s64) M2C_FIELD(var_2_2, s64 *, 0x18);
        var_2_2 += 0x20;
        var_3_2 += 0x20;
    } while (var_2_2 != (arg0 + 0x6C0));
    M2C_FIELD(var_3_2, s64 *, 0) = (s64) M2C_FIELD(var_2_2, s64 *, 0);
    M2C_FIELD(var_3_2, s64 *, 8) = (s64) M2C_FIELD(var_2_2, s64 *, 8);
    var_3_3 = temp_5;
    var_4 = arg0 + 0x6D0;
    do {
        M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_3_3, s64 *, 0);
        M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_3_3, s64 *, 8);
        M2C_FIELD(var_4, s64 *, 0x10) = (s64) M2C_FIELD(var_3_3, s64 *, 0x10);
        M2C_FIELD(var_4, s64 *, 0x18) = (s64) M2C_FIELD(var_3_3, s64 *, 0x18);
        var_3_3 += 0x20;
        var_4 += 0x20;
    } while (var_3_3 != (arg0 + 0x760));
    temp_8 = M2C_FIELD(var_3_3, s64 *, 0);
    temp_9 = M2C_FIELD(var_3_3, s64 *, 8);
    M2C_FIELD(var_4, s64 *, 0) = temp_8;
    M2C_FIELD(var_4, s64 *, 8) = temp_9;
    M2C_FIELD(arg0, s32 *, 0x774) = 0;
    M2C_FIELD(arg0, s32 *, 0x778) = 0;
    M2C_FIELD(arg0, s32 *, 0x770) = 0x10000003;
    M2C_FIELD(arg0, s32 *, 0x77C) = func_00191788(0x50, 0, 3, 0, temp_8, temp_9);
    M2C_FIELD(arg0, s32 *, 0x7B0) = 0x60000000;
    M2C_FIELD(arg0, s32 *, 0x7B4) = 0;
    var_4_2 = arg0 + 0x7C0;
    M2C_FIELD(arg0, s32 *, 0x7B8) = 0;
    var_2_3 = arg0 + 0x770;
    M2C_FIELD(arg0, s32 *, 0x7BC) = 0;
    do {
        M2C_FIELD(var_4_2, s64 *, 0) = (s64) M2C_FIELD(var_2_3, s64 *, 0);
        M2C_FIELD(var_4_2, s64 *, 8) = (s64) M2C_FIELD(var_2_3, s64 *, 8);
        M2C_FIELD(var_4_2, s64 *, 0x10) = (s64) M2C_FIELD(var_2_3, s64 *, 0x10);
        M2C_FIELD(var_4_2, s64 *, 0x18) = (s64) M2C_FIELD(var_2_3, s64 *, 0x18);
        var_2_3 += 0x20;
        var_4_2 += 0x20;
    } while (var_2_3 != (arg0 + 0x7B0));
    M2C_FIELD(var_4_2, s64 *, 0) = (s64) M2C_FIELD(var_2_3, s64 *, 0);
    M2C_FIELD(var_4_2, s64 *, 8) = (s64) M2C_FIELD(var_2_3, s64 *, 8);
}

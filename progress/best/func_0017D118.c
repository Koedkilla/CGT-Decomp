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

M2C_UNK func_00190E68();                /* extern */
M2C_UNK func_001914E0(); /* extern */
extern M2C_UNK func_00337160;

void func_0017D118(s32 arg0) {
    s32 temp_16;
    s32 temp_4;
    s32 var_21;
    s32 var_22;
    s32 var_4;
    u32 var_23;
    void *temp_19;

    var_22 = arg0 + 0xA60;
    var_23 = 0;
    temp_19 = arg0 + 0x910;
    var_21 = arg0 + 0xA70;
    temp_16 = 1 << M2C_FIELD(temp_19, s32 *, 0x410);
    func_00190E68(arg0 + 0x9C0, 0x11);
    func_001914E0(arg0 + 0x9D0, 0x3F, 0);
    func_001914E0(arg0 + 0x9E0, 0x86, 0xB6, 0x3000, 0xB7, (s32) ((temp_16 > -1) ? temp_16 : (temp_16 + 0x3F)) >> 6, 0x30, M2C_FIELD(temp_19, s32 *, 0x41C), 0xB8, M2C_FIELD(temp_19, s32 *, 0x410), 0xB9, M2C_FIELD(temp_19, s32 *, 0x414), 0xBA, 1, 0xBB, 0, 0);
    func_001914E0(arg0 + 0x9F0, 0x94, 0xC1, 1, 0xC2, 0, 0xC3, 1, 0xC4, 1, 0xC5, 0, 0xC6, 0, 0xC7, 0x10, 0);
    func_001914E0(arg0 + 0xA00, 0xC7, 0xAE, 1, 0xAF, 6, 0xB0, 0, 0xB1, 0, 0xB2, 0, 0xB4, 0, 0xB5, 0, 0);
    func_001914E0(arg0 + 0xA10, 0x88, 0x6E, 1, 0x6F, 1, 0x70, 0, 0x71, 0xFF, 0x72, 0, 0x73, 0xFF, 0);
    func_001914E0(arg0 + 0xA20, 0xC2, 0x63, 0, 0x64, 1, 0x65, 0, 0x66, 1, 0x67, 0x80, 0);
    func_001914E0(arg0 + 0xA30, 0x49, 0x9A, 0, 0);
    func_001914E0(arg0 + 0xA40, 0, 0x9B, 4, 0x9C, 0, 0x9D, 1, 0x9E, 0, 0x9F, 1, 0xA0, 0, 0xA1, 1, 0xA2, M2C_FIELD(&func_00337160, s32 *, 0x174), 0x67, 0, 0);
    func_001914E0(arg0 + 0xA50, 1, 0xA4, 0x80, 0xA5, 0x80, 0x64, 0x80, 0x63, M2C_FIELD(temp_19, s32 *, 0x424), 0);
    var_4 = var_22;
    do {
        var_23 += 1;
        func_001914E0(var_4, 3, 0);
        var_22 += 0x20;
        temp_4 = var_21;
        var_21 += 0x20;
        func_001914E0(temp_4, 5, 0);
        var_4 = var_22;
    } while (var_23 < 4U);
}

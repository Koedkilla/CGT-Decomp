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
void *func_0014EE88();            /* extern */
M2C_UNK func_00194048();                     /* extern */
M2C_UNK func_00252050();                            /* extern */
s32 func_00283160();                             /* extern */
M2C_UNK func_0033C240();                /* extern */
s32 func_004C63D8();                         /* extern */
extern void *D_0055F9CC;
extern void *D_005627C8;
extern M2C_UNK D_00627098;

void func_002808E0(s32 arg0) {
    s32 sp4;
    s32 var_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    var_4 = arg0;
    temp_2 = M2C_FIELD(D_005627C8, void **, 0xB8);
    if ((temp_2 != NULL) && (var_4 = 1, ((((u8) M2C_FIELD(temp_2, u8 *, 0x50C9) >> 3) & 1) != 0))) {
        func_0033C240(1, 2);
        temp_2_2 = func_0014EE88(&D_00627098, 0);
        M2C_FIELD(temp_2_2, s64 *, 0x620) = (s64) ((M2C_FIELD(temp_2_2, s64 *, 0x620) & 0xFFFDFFFF) | 0x20000);
        temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        sp4 = 0;
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *, s32 *, void *, void **, M2C_UNK, s32), 0x2A4)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x2A0), m2c_sp, &sp4, D_0055F9CC, &D_0055F9CC, 1, 1);
    } else if ((func_00283160(var_4) == 0) || (func_004C63D8(0x4E) == 0)) {
        func_00194048(0x14);
        func_00252050();
    }
}

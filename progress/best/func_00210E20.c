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
M2C_UNK func_001F9BD0();  /* extern */
s32 func_001FCC10();                        /* extern */
M2C_UNK func_0031DCD8();         /* extern */
M2C_UNK func_0031DCF0();         /* extern */
extern s32 D_0055F9D8;

void func_00210E20(void *arg0) {
    M2C_UNK sp10;
    s16 temp_5;
    s32 temp_16;
    s32 var_3;

    temp_16 = ((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 0x12) & 1;
    if (temp_16 == 1) {
        temp_5 = M2C_FIELD(arg0, s16 *, 0x11E0);
        var_3 = 0;
        if (temp_5 != -1) {
            var_3 = (func_001FCC10(D_0055F9D8, temp_5) != 0) ? temp_16 : 0;
        }
        if (var_3 == temp_16) {
            func_001F9BD0(arg0, 3, m2c_sp);
            func_001F9BD0(arg0, 2, &sp10);
            func_0031DCD8(D_0055F9D8, M2C_FIELD(arg0, s16 *, 0x11E0), &sp10);
            func_0031DCF0(D_0055F9D8, M2C_FIELD(arg0, s16 *, 0x11E0), m2c_sp);
        }
    }
}

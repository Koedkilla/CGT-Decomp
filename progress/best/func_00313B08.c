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
M2C_UNK func_002EC950(); /* extern */
void *func_00417C78();                  /* extern */
M2C_UNK func_004180A0();            /* extern */
s32 func_00418188();                     /* extern */
extern s32 D_0055F95C;
extern void *D_0055F980;

void func_00313B08(void *arg0) {
    void *temp_2;
    void *var_5;

    temp_2 = func_00417C78(M2C_FIELD(D_0055F980, s32 *, 0xB0), 0xC);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, void **, 8) = arg0;
        M2C_FIELD(temp_2, s32 *, 0) = 0x14;
        if (((s32) M2C_FIELD(arg0, s32 *, 0x1F0) >> 3) & 1) {
            func_002EC950(M2C_FIELD(arg0, s32 *, 0x1F8), 0, arg0 + 0x10, m2c_sp);
            var_5 = m2c_sp;
        } else {
            var_5 = arg0 + 0x10;
        }
        func_004180A0(D_0055F95C, func_00418188(D_0055F95C, var_5), temp_2);
    }
}

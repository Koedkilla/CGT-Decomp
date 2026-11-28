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
void *func_002F8188(); /* extern */
M2C_UNK func_00379180();           /* extern */
M2C_UNK func_004C7848();                      /* extern */
extern s32 D_0055F980;
extern M2C_UNK D_00601A50;

s32 func_003115A0(void *arg0, s8 *arg1, s32 arg2, void *arg3) {
    void *temp_2;

    M2C_FIELD(arg0, void **, 0) = NULL;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 0x174);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) & ~1);
    if ((arg1 != NULL) && (*arg1 != 0)) {
        func_004C7848(m2c_sp);
        func_00379180(m2c_sp, &D_00601A50);
        temp_2 = func_002F8188(D_0055F980, -1, m2c_sp, 1, 0, 0);
        M2C_FIELD(arg0, void **, 0) = temp_2;
        if (temp_2 == NULL) {
            return 0;
        }
        if ((M2C_FIELD(temp_2, s32 *, 0xC) ^ 2) == 0) {
            M2C_FIELD(arg0, void **, 0) = NULL;
            return 0;
        }
        goto block_7;
    }
    M2C_FIELD(arg0, void **, 0) = NULL;
block_7:
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    return 1;
}

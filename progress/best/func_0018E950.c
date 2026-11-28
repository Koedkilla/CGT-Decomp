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

M2C_UNK func_00152558();                     /* extern */
M2C_UNK func_00152588();                     /* extern */
s32 func_001529D0();                         /* extern */
s32 func_001529E0();                             /* extern */
s32 func_00152D20();                                /* extern */
M2C_UNK func_0018ED08();             /* extern */
M2C_UNK func_00191AB0();                      /* extern */
s32 func_0027F0E8();                             /* extern */
extern s32 D_005565B0;
extern M2C_UNK D_00627388;

void func_0018E950(void *arg0) {
    if (func_0027F0E8(D_005565B0) != 0) {
        if (func_00152D20() == 1) {
            M2C_FIELD(arg0, s32 *, 0x21C) = 0;
            func_00152588(1);
            if (M2C_FIELD(arg0, s32 *, 0x224) != 4) {
                func_0018ED08(arg0, 0);
                return;
            }
            goto block_10;
        }
        if ((M2C_FIELD(&D_00627388, s32 *, 0x10) != 0) || ((M2C_FIELD(&D_00627388, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 0x224) == 5))) {
            M2C_FIELD(arg0, s32 *, 0x21C) = 1;
            func_00152558(1);
            func_00191AB0(arg0);
            return;
        }
        if (func_001529E0(func_001529D0(1)) == 0) {
            M2C_FIELD(arg0, s32 *, 0x21C) = 0;
            func_00152588();
            if (M2C_FIELD(arg0, s32 *, 0x224) == 4) {
block_10:
                func_0018ED08(arg0, 1);
                return;
            }
            func_0018ED08(arg0, 0);
        }
    }
}

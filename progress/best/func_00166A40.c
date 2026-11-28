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

M2C_UNK func_00165290();     /* extern */
M2C_UNK func_00165A20();     /* extern */
M2C_UNK func_00166168();     /* extern */
M2C_UNK func_00166AE0();             /* extern */
extern s8 D_0055F920;
extern void *D_0055F980;

void func_00166A40(void *arg0) {
    s32 var_2;
    void *temp_3;

    if (!(M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x480);
        var_2 = 0;
        if (temp_3 != NULL) {
            var_2 = M2C_FIELD(temp_3, s32 *, 0x3E8) != 2;
        }
        if (var_2 == 0) {
            if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
                if (((((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x32) & 0xFF & 1) == 1) && (M2C_FIELD(arg0, s16 *, 0x8F8) != 0x6C)) {
                    func_00166168(arg0, &D_0055F980, arg0);
                } else {
                    func_00165290(arg0, &D_0055F980, arg0);
                }
            } else {
                func_00165A20(arg0, &D_0055F980, arg0);
            }
        }
        return;
    }
    func_00166AE0(&D_0055F980, arg0);
}

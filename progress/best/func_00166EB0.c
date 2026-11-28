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
M2C_UNK func_001388F8(); /* extern */
M2C_UNK func_00138918(void *, M2C_UNK (*)(M2C_UNK, s32)); /* extern */
M2C_UNK func_0015C800();                /* extern */
M2C_UNK func_00166D28();                         /* extern */
M2C_UNK func_00166D68();                /* extern */
M2C_UNK func_00166E00();                /* extern */

extern M2C_UNK func_0015C810;
extern M2C_UNK func_0015C838;
extern M2C_UNK func_0015C964;
extern M2C_UNK func_00330398;

void func_00166EB0(s32 arg0) {
    M2C_UNK (*var_2)(M2C_UNK, s32);

    if (arg0 < 0) {
        if (M2C_FIELD(&func_00330398, s32 *, 0x370) != 2) {
            if ((*(s32 *)0x00325044) & 2) {
                func_00166D68(-1, M2C_FIELD(&func_00330398, s32 *, 0x370));
                return;
            }
            func_00166E00(-1, M2C_FIELD(&func_00330398, s32 *, 0x370));
            return;
        }
        M2C_FIELD(&func_00330398, s32 *, 0x3D0) = 0;
        if (M2C_FIELD((&func_00330398 + 0x370), s32 *, 4) == M2C_FIELD(&func_00330398, s32 *, 0x370)) {
            func_00166D28(M2C_FIELD(&func_00330398, s32 *, 0x370));
            return;
        }
        func_0015C800(1, M2C_FIELD(&func_00330398, s32 *, 0x370));
        func_001388F8(m2c_sp, 1, &func_0015C810, &func_0015C838, &func_0015C964 + 4);
        if ((*(s32 *)0x00325044) & 2) {
            var_2 = func_00166D68;
        } else {
            var_2 = func_00166E00;
        }
        func_00138918(m2c_sp, var_2);
        return;
    }
    func_00166D28();
}

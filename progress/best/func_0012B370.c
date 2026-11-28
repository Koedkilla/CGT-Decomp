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
s32 func_00111418();            /* extern */
s32 func_00114A78();            /* extern */
M2C_UNK func_00116BF0();                 /* extern */
M2C_UNK func_00117310();                      /* extern */
s32 func_0012B8B8();                     /* extern */
s32 func_001E3F78();                          /* extern */
M2C_UNK func_001F9288();                      /* extern */
M2C_UNK func_001F9BD0();    /* extern */
s32 func_003095F0();          /* extern */
extern s32 D_00551538;
extern void *D_0055F980;
extern s32 D_0055F9FC;

void func_0012B370(void *arg0) {
    M2C_UNK sp10;
    s32 *temp_18;
    s32 *temp_3;
    s32 temp_19;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;

    if (!(M2C_FIELD(arg0, f32 *, 0x180) <= 0.0f)) {
        temp_2 = ((u64) M2C_FIELD(arg0, u64 *, 0x770) >> 0x22) & 1;
        if ((temp_2 == 1) && (temp_18 = M2C_FIELD(arg0, s32 **, 0x720), (temp_18 != NULL))) {
            temp_19 = *temp_18;
            if (temp_19 == temp_2) {
                func_001F9BD0((s32 *)0x12, m2c_sp);
                func_001F9BD0(temp_18, (void *)0x12, &sp10);
                if (func_003095F0(D_0055F9FC, m2c_sp, &sp10) == temp_19) {
                    M2C_FIELD(arg0, u64 *, 0x770) = (u64) (M2C_FIELD(arg0, u64 *, 0x770) & ((0xBFFFFFFF * 0x10) | 0xF));
                }
            }
        }
        temp_2_2 = func_0012B8B8(D_00551538, arg0);
        if (temp_2_2 != 0) {
            if ((func_001E3F78(arg0) != 0) && (M2C_FIELD(arg0, s32 *, 0x458) != 3) && ((M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1) != 1)) {
                if (func_00114A78(arg0, temp_2_2, 1) != 0) {
                    temp_3 = M2C_FIELD(arg0, s32 **, 0x720);
                    var_16 = 0;
                    if (temp_3 != NULL) {
                        if ((*temp_3 == 1) && (temp_2_2 != temp_3)) {
                            var_16 = 1;
                            func_00111418(arg0, temp_2_2, 1);
                            func_001F9288(arg0);
                        }
                    } else {
                        var_16 = ((func_00111418(arg0, temp_2_2, 0) ^ 1) != 0) ? 0 : 1;
                    }
                    if (var_16 == 1) {
                        func_00116BF0(arg0, temp_2_2);
                        func_00117310(arg0);
                    }
                }
            }
        }
    }
}

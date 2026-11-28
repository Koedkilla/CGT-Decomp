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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_0044D478();               /* extern */
M2C_UNK func_0044D5A8();           /* extern */
M2C_UNK func_00450DE0();                      /* extern */
s32 *func_004520F0();                         /* extern */
M2C_UNK func_0045D238(); /* extern */
M2C_UNK func_0045EBD0();                 /* extern */
M2C_UNK func_00462328();                      /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_00612418;

void func_0044D638(void *arg0, s32 arg1) {
    s32 *temp_2;
    s32 temp_6;
    void *temp_18;

    if (arg0 == NULL) {
        func_003543E8(&D_006123C0, 0x98, &D_00612408);
    }
    temp_18 = arg0 + 0x1C;
    if (M2C_FIELD(arg0, s32 *, 0x20) == 1) {
        func_00450DE0(temp_18);
loop_8:
        temp_2 = func_004520F0(temp_18);
        if (temp_2 != NULL) {
            temp_6 = M2C_FIELD(arg0, s32 *, 0x7F8);
            if (temp_6 != 0) {
                func_0045D238(arg0, 0, temp_6, m2c_sp, M2C_FIELD(arg0, s32 *, 0x808), 0, 0, 4, *temp_2);
            }
            func_0044D478(arg0, temp_2);
            goto loop_8;
        }
        if (M2C_FIELD(arg0, s32 *, 0x20) == 2) {
            func_0044D5A8(arg0, &D_00612418);
        }
    }
    func_00462328(arg0);
    func_0045EBD0(arg0, arg1);
}

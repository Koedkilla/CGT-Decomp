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

M2C_UNK func_00399150(s32, void *);                 /* extern */
M2C_UNK func_003AC830(void *, f32);                 /* extern */
M2C_UNK func_003AC988();                            /* extern */
M2C_UNK func_003ACE00(void *, f32);                 /* extern */
M2C_UNK func_003AD070(void *, f32);                 /* extern */
M2C_UNK func_003AD210(void *);                      /* extern */
M2C_UNK func_003AD7C8(void *, f32);                 /* extern */
M2C_UNK func_003AD980(void *);                      /* extern */

s32 func_003AC728(void *arg0, s32 arg1, f32 fparg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x12C);
    if (temp_3 & 1) {
        if (temp_3 & 2) {
            func_003AC988();
            func_003AC830(arg0, fparg0);
            if (!(M2C_FIELD(arg0, s32 *, 0x12C) & 4)) {
                func_003ACE00(arg0, fparg0);
            }
            func_003AD210(arg0);
            func_003AD7C8(arg0, fparg0);
            func_003AD980(arg0);
        }
        func_003AD070(arg0, fparg0);
        M2C_FIELD(arg0, f32 *, 0x120) = fparg0;
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s128 *, 0) = (s128) M2C_FIELD(arg0, s128 *, 0x90);
        func_00399150(arg1, arg0);
    }
    return 0;
}
